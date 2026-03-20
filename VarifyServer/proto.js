const path = require('path')
const grpc = require('@grpc/grpc-js')
const protoloader = require('@grpc/proto-loader')

const PROTO_PATH = path.join(__dirname, 'message.proto')
const packageDedfinition = protoloader.loadSync(PROTO_PATH, {keepCase:true, longs:String,
    enums:String, defaults:true, oneofs:true})

const protoDescriptor =  grpc.loadPackageDefinition(packageDedfinition)

const message_proto = protoDescriptor.message

module.exports = message_proto