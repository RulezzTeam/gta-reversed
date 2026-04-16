# Function: `NVEventSetWindowSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ae18` |
| **Signature** | `void NVEventSetWindowSize(JNIEnv.conflict * env, jobject.conflict thiz, int w, int h)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x42ae18` .. `0x42ae43` |

## Function Metadata

**Comment:**

nv_event.cpp:1080
DWARF DIE: 249d29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42ae18
 * Signature: void NVEventSetWindowSize(JNIEnv.conflict * env, jobject.conflict thiz, int w, int h)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVEventInsertNewest @ 0x435044 | (global)
 * TYPE: int | int
 * TYPE: typedef int32_t __int32_t | typedef int32_t __int32_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:1080
   DWARF DIE: 249d29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVEventSetWindowSize(JNIEnv_conflict *env,jobject_conflict thiz,int w,int h)

{
  int32_t local_28;
  int iStack_24;
  int local_20;
  
                    /* Unresolved local var: NVEvent ev@[???] */
  local_28 = 6;
  iStack_24 = w;
  local_20 = h;
  NVEventInsertNewest((NVEventQueue *)&stack0xffffffffffffffd8,(NVEvent *)thiz);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ae28` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x42ae28` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 2 | `0x42ae2c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 3 | `0x42ae34` | **CALL** | `` | `(ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x10000029, 8)` | Direct function call |
| 4 | `0x42ae34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x42ae34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000019, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x42ae34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000001d, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42ae34` | **COPY** | `(unique, 0x10000019, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 8 | `0x42ae34` | **COPY** | `(unique, 0x1000001d, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 9 | `0x42ae34` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x42ae40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| w | (register, 0x4010, 4) | ? | — | 78 | 78 | 0 |
| h | (register, 0x4018, 4) | ? | — | 79 | 79 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 27 | 72 | 45 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 72 | 72 | 0 |
| local_20 | (unique, 0x1000001d, 4) | ? | — | 74 | 79 | 5 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 74 | 74 | 0 |
| iStack_24 | (unique, 0x10000019, 4) | ? | — | 73 | 78 | 5 |
| iStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 73 | 73 | 0 |
| env | (register, 0x4000, 8) | ? | — | — | — | — |
| thiz | (register, 0x4008, 8) | ? | — | 81 | 81 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| w | int | 1 |
| h | int | 1 |
| env | JNIEnv.conflict * | 1 |
| thiz | typedef jobject.conflict _jobject * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 12

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42ae18 | — |
| stmt_0 | StmtNode | assignment | 0x42ae28 | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42ae28 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42ae2c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | call | 0x42ae34 | 3 |
| expr_7 | ExprNode | None (ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x10000029, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42ae34 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42ae34 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000019, 4), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42ae34 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x1000001d, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42ae34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 4) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42ae34 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 4) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42ae34 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | return | 0x42ae40 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42ae28 | (unique, 0x10000021, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x10000021, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 1 | 0x42ae28 | (unique, 0x23700, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x23700, 8) | (unique, 0x10000021, 8) | inferred |
| 2 | 0x42ae2c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x6, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x6, 4) | inferred |
| 3 | 0x42ae34 | (ram, 0x435044, 8)((unique, 0x23700, 8), (unique, 0x10000029, 8)) |  | (ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x10000029, 8) | inferred |
| 4 | 0x42ae34 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | inferred |
| 5 | 0x42ae34 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000019, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000019, 4), (const, 0x21, 4) | inferred |
| 6 | 0x42ae34 | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x1000001d, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x1000001d, 4), (const, 0x21, 4) | inferred |
| 7 | 0x42ae34 | (unique, 0x10000019, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000019, 4) | (register, 0x4010, 4) | inferred |
| 8 | 0x42ae34 | (unique, 0x1000001d, 4) = copy((register, 0x4018, 4)) | (unique, 0x1000001d, 4) | (register, 0x4018, 4) | inferred |
| 9 | 0x42ae34 | (unique, 0x10000029, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x42ae40 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42ae18\n0x42ae40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ae18 | 0x42ae40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42ae18\n0x42ae43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42ae18 | 0x42ae43 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | w | int |
| parameter | h | int |
| parameter | env | JNIEnv.conflict * |
| parameter | thiz | typedef jobject.conflict _jobject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x435044, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVEventSetWindowSize["NVEventSetWindowSize"]
    NVEventInsertNewest_callee["NVEventInsertNewest"]
    NVEventSetWindowSize -->|"call"| NVEventInsertNewest_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVEventInsertNewest` | `—` | `0x435044` | `0x42ae34` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d890` | — | — | INDIRECTION | No | Yes |
| `0x8a3488` | — | — | DATA | No | Yes |
| `0x924ca0` | — | — | DATA | No | Yes |
