# Function: `OS_MovieIsPlaying`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4205d0` |
| **Signature** | `int OS_MovieIsPlaying(int * isLooping)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4205d0` .. `0x42060b` |

## Function Metadata

**Comment:**

ANDMovie.cpp:59
DWARF DIE: 23c5f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4205d0
 * Signature: int OS_MovieIsPlaying(int * isLooping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: int * | int
 */

/* ANDMovie.cpp:59
   DWARF DIE: 23c5f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int OS_MovieIsPlaying(int *isLooping)

{
  jint jVar1;
  JNIEnv_conflict *this;
  
  if (isLooping != (int *)0x0) {
    *isLooping = currentLoops;
  }
                    /* Begin: inline int AND_IsMoviePlaying(void)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallIntMethod(this,s_event_globalThiz,s_IsMoviePlaying);
  return jVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4205d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4205d0` | **CBRANCH** | `` | `(ram, 0x4205e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4205e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x9b4eb4, 4)` | Store value to memory address |
| 3 | `0x4205e0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4205e0` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4205e0` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4205e4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4205e4` | **MULTIEQUAL** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4205e4` | **MULTIEQUAL** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (ram, 0x9bd5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4205ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 10 | `0x4205ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4205ec` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4205ec` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x420608` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 14 | `0x420608` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x420608` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 16 | `0x420608` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x420608` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 18 | `0x420608` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x420608` | **COPY** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4)` | Direct copy/assignment of a value |
| 20 | `0x420608` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x420608` | **COPY** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 4) | ? | — | 34 | 44 | 10 |
| this | (register, 0x4000, 8) | ? | — | 18 | 34 | 16 |
| isLooping | (register, 0x4000, 8) | ? | — | 0 | 9 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isLooping | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jint int32_t | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4205d0 | — |
| block_1 | BlockNode | B1 | 0x4205d4 | — |
| block_2 | BlockNode | B2 | 0x4205e4 | — |
| stmt_0 | StmtNode | assignment | 0x4205d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4205d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4205e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x4205e0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x9b4eb4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4205e0 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4205e0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4205e0 | 5 |
| expr_11 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (const, 0x9, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4205e4 | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4205e4 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4205e4 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (ram, 0x9bd5a0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4205ec | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4205ec | 10 |
| expr_21 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x12, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4205ec | 11 |
| expr_23 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x12, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4205ec | 12 |
| expr_25 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (const, 0x12, 4) | — | — |
| stmt_26 | StmtNode | call | 0x420608 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_28 | StmtNode | return | 0x420608 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x420608 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x420608 | 16 |
| expr_33 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x420608 | 17 |
| expr_35 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x420608 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x22, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x420608 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x420608 | 20 |
| expr_41 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (const, 0x22, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x420608 | 21 |
| expr_43 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4205d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4205d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4205e4, 1) |  | (ram, 0x4205e4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4205e0 | *((register, 0x4000, 8)) = (ram, 0x9b4eb4, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x9b4eb4, 4) | exact |
| 3 | 0x4205e0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9, 4) | inferred |
| 4 | 0x4205e0 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x9, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x9, 4) | inferred |
| 5 | 0x4205e0 | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x9, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x9, 4) | inferred |
| 6 | 0x4205e4 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 7 | 0x4205e4 | (ram, 0x9b4eb4, 4) = phi((ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4) | inferred |
| 8 | 0x4205e4 | (ram, 0x9bd5a0, 8) = phi((ram, 0x9bd5a0, 8), (ram, 0x9bd5a0, 8)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (ram, 0x9bd5a0, 8) | inferred |
| 9 | 0x4205ec | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 10 | 0x4205ec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x12, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x12, 4) | inferred |
| 11 | 0x4205ec | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x12, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x12, 4) | inferred |
| 12 | 0x4205ec | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x12, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x12, 4) | inferred |
| 13 | 0x420608 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5a0, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 14 | 0x420608 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x420608 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 16 | 0x420608 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x22, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x22, 4) | inferred |
| 17 | 0x420608 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 18 | 0x420608 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x22, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x22, 4) | inferred |
| 19 | 0x420608 | (ram, 0x9b4eb4, 4) = copy((ram, 0x9b4eb4, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4) | inferred |
| 20 | 0x420608 | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x22, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x22, 4) | inferred |
| 21 | 0x420608 | (ram, 0x9bd5a0, 8) = copy((ram, 0x9bd5a0, 8)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4205d0\n0x4205d0"]
    BB1["Block 1\n0x4205d4\n0x4205e0"]
    BB2["Block 2\n0x4205e4\n0x420608"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4205d0 | 0x4205d0 | 0 | 2 |
| 1 | 0x4205d4 | 0x4205e0 | 1 | 1 |
| 2 | 0x4205e4 | 0x420608 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4205d0\n0x4205d3"]
    BB1["Block 1\n0x4205d4\n0x4205e3"]
    BB2["Block 2\n0x4205e4\n0x42060b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4205d0 | 0x4205d3 | 1 |
| 1 | 0x4205d4 | 0x4205e3 | 4 |
| 2 | 0x4205e4 | 0x42060b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isLooping | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_MovieIsPlaying["OS_MovieIsPlaying"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_MovieIsPlaying -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    OS_MovieIsPlaying -->|"call"| CallIntMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4205ec` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x420608` | No | Yes | CallIntMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d200` | — | — | INDIRECTION | No | Yes |
| `0x8a18c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4205e4` | OS_MovieIsPlaying | OS_MovieIsPlaying | — | CONDITIONAL_JUMP | No | Yes |
