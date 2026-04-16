# Struct `JNIInvokeInterface`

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
| `struct_field` | [`_func_jint_JavaVM_ptr`](../types_funcdefs/func_jint_JavaVM_ptr.md) |
| `struct_field` | [`_func_jint_JavaVM_ptr_JNIEnv_ptr_ptr_void_ptr`](../types_funcdefs/func_jint_JavaVM_ptr_JNIEnv_ptr_ptr_void_ptr.md) |
| `struct_field` | [`_func_jint_JavaVM_ptr_void_ptr_ptr_jint`](../types_funcdefs/func_jint_JavaVM_ptr_void_ptr_ptr_jint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`JavaVM`](../types_typedefs/JavaVM.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | reserved0 | void * | 8 |  |  |
| 0x8 | reserved1 | void * | 8 |  |  |
| 0x10 | reserved2 | void * | 8 |  |  |
| 0x18 | DestroyJavaVM | _func_jint_JavaVM_ptr * | 8 |  |  |
| 0x20 | AttachCurrentThread | _func_jint_JavaVM_ptr_JNIEnv_ptr_ptr_void_ptr * | 8 |  |  |
| 0x28 | DetachCurrentThread | _func_jint_JavaVM_ptr * | 8 |  |  |
| 0x30 | GetEnv | _func_jint_JavaVM_ptr_void_ptr_ptr_jint * | 8 |  |  |
| 0x38 | AttachCurrentThreadAsDaemon | _func_jint_JavaVM_ptr_JNIEnv_ptr_ptr_void_ptr * | 8 |  |  |
