# Function: `NVEventMultiTouchEvent4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ab10` |
| **Signature** | `jboolean NVEventMultiTouchEvent4(JNIEnv.conflict * env, jobject.conflict thiz, jint action, jint count, jint mx1, jint my1, jint mx2, jint my2, jint mx3, jint my3, jint mx4, jint my4)` |
| **Return Type** | `typedef jboolean uint8_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x42ab10` .. `0x42ab17` |

## Function Metadata

**Comment:**

nv_event.cpp:886
DWARF DIE: 249a97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42ab10
 * Signature: jboolean NVEventMultiTouchEvent4(JNIEnv.conflict * env, jobject.conflict thiz, jint action, jint count, jint mx1, jint my1, jint mx2, jint my2, jint mx3, jint my3, jint mx4, jint my4)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* nv_event.cpp:886
   DWARF DIE: 249a97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

jboolean NVEventMultiTouchEvent4
                   (JNIEnv_conflict *env,jobject_conflict thiz,jint action,jint count,jint mx1,
                   jint my1,jint mx2,jint my2,jint mx3,jint my3,jint mx4,jint my4)

{
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ab14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x42ab14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mx4 | (stack, 0x10, 4) | ? | — | — | — | — |
| my4 | (stack, 0x18, 4) | ? | — | — | — | — |
| env | (register, 0x4000, 8) | ? | — | — | — | — |
| thiz | (register, 0x4008, 8) | ? | — | — | — | — |
| action | (register, 0x4010, 4) | ? | — | — | — | — |
| count | (register, 0x4018, 4) | ? | — | — | — | — |
| mx1 | (register, 0x4020, 4) | ? | — | — | — | — |
| my1 | (register, 0x4028, 4) | ? | — | — | — | — |
| mx2 | (register, 0x4030, 4) | ? | — | — | — | — |
| my2 | (register, 0x4038, 4) | ? | — | — | — | — |
| mx3 | (stack, 0x0, 4) | ? | — | — | — | — |
| my3 | (stack, 0x8, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mx4 | typedef jint int32_t | 1 |
| my4 | typedef jint int32_t | 1 |
| env | JNIEnv.conflict * | 1 |
| thiz | typedef jobject.conflict _jobject * | 1 |
| action | typedef jint int32_t | 1 |
| count | typedef jint int32_t | 1 |
| mx1 | typedef jint int32_t | 1 |
| my1 | typedef jint int32_t | 1 |
| mx2 | typedef jint int32_t | 1 |
| my2 | typedef jint int32_t | 1 |
| mx3 | typedef jint int32_t | 1 |
| my3 | typedef jint int32_t | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42ab10 | — |
| stmt_0 | StmtNode | return | 0x42ab14 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x42ab14 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42ab14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x42ab14 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | mx3 | typedef jint int32_t | parameter | 0 | 0 | 0 |
| 8 | my3 | typedef jint int32_t | parameter | 0 | 0 | 0 |
| 16 | mx4 | typedef jint int32_t | parameter | 0 | 0 | 0 |
| 24 | my4 | typedef jint int32_t | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42ab10\n0x42ab14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ab10 | 0x42ab14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42ab10\n0x42ab17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42ab10 | 0x42ab17 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mx4 | typedef jint int32_t |
| parameter | my4 | typedef jint int32_t |
| parameter | env | JNIEnv.conflict * |
| parameter | thiz | typedef jobject.conflict _jobject * |
| parameter | action | typedef jint int32_t |
| parameter | count | typedef jint int32_t |
| parameter | mx1 | typedef jint int32_t |
| parameter | my1 | typedef jint int32_t |
| parameter | mx2 | typedef jint int32_t |
| parameter | my2 | typedef jint int32_t |
| parameter | mx3 | typedef jint int32_t |
| parameter | my3 | typedef jint int32_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d870` | — | — | INDIRECTION | No | Yes |
| `0x8a3408` | — | — | DATA | No | Yes |
| `0x924c40` | — | — | DATA | No | Yes |
