# Struct `JNINativeMethod`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/jni.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_func_jint_JNIEnv_ptr_jclass_JNINativeMethod_ptr_jint`](../types_funcdefs/func_jint_JNIEnv_ptr_jclass_JNINativeMethod_ptr_jint.md) |
| `param_type` | [`_func_jint_JNIEnv_ptr_jclass_JNINativeMethod_ptr_jint.conflict`](../types_funcdefs/func_jint_JNIEnv_ptr_jclass_JNINativeMethod_ptr_jint.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | char * | 8 |  |  |
| 0x8 | signature | char * | 8 |  |  |
| 0x10 | fnPtr | void * | 8 |  |  |
