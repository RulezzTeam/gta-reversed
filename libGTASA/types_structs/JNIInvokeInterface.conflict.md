# Struct `JNIInvokeInterface.conflict`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/jni.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_jint_JavaVM_ptr.conflict`](../types_funcdefs/func_jint_JavaVM_ptr.conflict.md) |
| `struct_field` | [`_func_jint_JavaVM_ptr_JNIEnv_ptr_ptr_void_ptr.conflict`](../types_funcdefs/func_jint_JavaVM_ptr_JNIEnv_ptr_ptr_void_ptr.conflict.md) |
| `struct_field` | [`_func_jint_JavaVM_ptr_void_ptr_ptr_jint.conflict`](../types_funcdefs/func_jint_JavaVM_ptr_void_ptr_ptr_jint.conflict.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_JavaVM`](JavaVM.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | reserved0 | void * | 8 |  |  |
| 0x8 | reserved1 | void * | 8 |  |  |
| 0x10 | reserved2 | void * | 8 |  |  |
| 0x18 | DestroyJavaVM | _func_jint_JavaVM_ptr.conflict * | 8 |  |  |
| 0x20 | AttachCurrentThread | _func_jint_JavaVM_ptr_JNIEnv_ptr_ptr_void_ptr.conflict * | 8 |  |  |
| 0x28 | DetachCurrentThread | _func_jint_JavaVM_ptr.conflict * | 8 |  |  |
| 0x30 | GetEnv | _func_jint_JavaVM_ptr_void_ptr_ptr_jint.conflict * | 8 |  |  |
| 0x38 | AttachCurrentThreadAsDaemon | _func_jint_JavaVM_ptr_JNIEnv_ptr_ptr_void_ptr.conflict * | 8 |  |  |
