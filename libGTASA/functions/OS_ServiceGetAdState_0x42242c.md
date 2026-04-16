# Function: `OS_ServiceGetAdState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42242c` |
| **Signature** | `int OS_ServiceGetAdState(int adResultType)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x42242c` .. `0x42247f` |

## Function Metadata

**Comment:**

ANDService.cpp:59
DWARF DIE: 23e852
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42242c
 * Signature: int OS_ServiceGetAdState(int adResultType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jint int32_t | typedef jint int32_t
 */

/* ANDService.cpp:59
   DWARF DIE: 23e852
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int OS_ServiceGetAdState(int adResultType)

{
  jint jVar1;
  JNIEnv_conflict *this;
  
  if (AdMobInitialized == '\x01') {
                    /* Begin: lexical_block_0
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    this = NVThreadGetCurrentJNIEnv();
    jVar1 = _JNIEnv::CallIntMethod(this,WarAdMob_thiz,s_getAdState,(ulong)(uint)adResultType);
    return jVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422440` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000017, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x422440` | **CAST** | `(unique, 0x10000017, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x422444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4f30, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x422448` | **CBRANCH** | `` | `(ram, 0x422470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x42244c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 5 | `0x42244c` | **INDIRECT** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x42244c` | **INDIRECT** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42244c` | **INDIRECT** | `(ram, 0x9b4f48, 8)` | `(ram, 0x9b4f48, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42246c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b4f38, 8), (ram, ...` | Direct function call |
| 9 | `0x42246c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x42246c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 11 | `0x42246c` | **INDIRECT** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42246c` | **COPY** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1)` | Direct copy/assignment of a value |
| 13 | `0x42246c` | **INDIRECT** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x42246c` | **COPY** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8)` | Direct copy/assignment of a value |
| 15 | `0x42246c` | **INDIRECT** | `(ram, 0x9b4f48, 8)` | `(ram, 0x9b4f48, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x42246c` | **COPY** | `(ram, 0x9b4f48, 8)` | `(ram, 0x9b4f48, 8)` | Direct copy/assignment of a value |
| 17 | `0x42247c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x42247c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x42247c` | **COPY** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1)` | Direct copy/assignment of a value |
| 20 | `0x42247c` | **COPY** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8)` | Direct copy/assignment of a value |
| 21 | `0x42247c` | **COPY** | `(ram, 0x9b4f48, 8)` | `(ram, 0x9b4f48, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| adResultType | (register, 0x4000, 4) | ? | — | 134 | 134 | 0 |
| this | (register, 0x4000, 8) | ? | — | 34 | 51 | 17 |
| jVar1 | (register, 0x4000, 4) | ? | — | 51 | 92 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| adResultType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| adResultType | int | (register, 0x4000, 4) |
| jVar1 | typedef jint int32_t | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42242c | — |
| block_1 | BlockNode | B1 | 0x422470 | — |
| block_2 | BlockNode | B2 | 0x42244c | — |
| stmt_0 | StmtNode | assignment | 0x422440 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000017, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x422440 | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x422444 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x9b4f30, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x422448 | 3 |
| expr_7 | ExprNode | None (ram, 0x422470, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x42244c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42244c | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42244c | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42244c | 7 |
| expr_15 | ExprNode | (ram, 0x9b4f48, 8) (ram, 0x9b4f48, 8), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | call | 0x42246c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b4f... | — | — |
| stmt_18 | StmtNode | return | 0x42246c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42246c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42246c | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42246c | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x42246c | 13 |
| expr_27 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42246c | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x42246c | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f48, 8) (ram, 0x9b4f48, 8), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42246c | 16 |
| expr_33 | ExprNode | (ram, 0x9b4f48, 8) (ram, 0x9b4f48, 8) | — | — |
| stmt_34 | StmtNode | return | 0x42247c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42247c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42247c | 19 |
| expr_39 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x42247c | 20 |
| expr_41 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x42247c | 21 |
| expr_43 | ExprNode | (ram, 0x9b4f48, 8) (ram, 0x9b4f48, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422440 | (register, 0x4098, 8) = int_zext((unique, 0x10000017, 4)) | (register, 0x4098, 8) | (unique, 0x10000017, 4) | inferred |
| 1 | 0x422440 | (unique, 0x10000017, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000017, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x422444 | (register, 0x108, 1) = int_equal((ram, 0x9b4f30, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4f30, 1), (const, 0x1, 1) | inferred |
| 3 | 0x422448 | if ((register, 0x108, 1)) goto (ram, 0x422470, 1) |  | (ram, 0x422470, 1), (register, 0x108, 1) | inferred |
| 4 | 0x42244c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 5 | 0x42244c | (ram, 0x9b4f30, 1) = indirect((ram, 0x9b4f30, 1), (const, 0x22, 4)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1), (const, 0x22, 4) | inferred |
| 6 | 0x42244c | (ram, 0x9b4f38, 8) = indirect((ram, 0x9b4f38, 8), (const, 0x22, 4)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8), (const, 0x22, 4) | inferred |
| 7 | 0x42244c | (ram, 0x9b4f48, 8) = indirect((ram, 0x9b4f48, 8), (const, 0x22, 4)) | (ram, 0x9b4f48, 8) | (ram, 0x9b4f48, 8), (const, 0x22, 4) | inferred |
| 8 | 0x42246c | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b4f38, 8), (ram, 0x9b4f48, 8), (register, 0x4098, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b4f38, 8), (ram... | inferred |
| 9 | 0x42246c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x42246c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x42246c | (ram, 0x9b4f30, 1) = indirect((ram, 0x9b4f30, 1), (const, 0x33, 4)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1), (const, 0x33, 4) | inferred |
| 12 | 0x42246c | (ram, 0x9b4f30, 1) = copy((ram, 0x9b4f30, 1)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1) | inferred |
| 13 | 0x42246c | (ram, 0x9b4f38, 8) = indirect((ram, 0x9b4f38, 8), (const, 0x33, 4)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8), (const, 0x33, 4) | inferred |
| 14 | 0x42246c | (ram, 0x9b4f38, 8) = copy((ram, 0x9b4f38, 8)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8) | inferred |
| 15 | 0x42246c | (ram, 0x9b4f48, 8) = indirect((ram, 0x9b4f48, 8), (const, 0x33, 4)) | (ram, 0x9b4f48, 8) | (ram, 0x9b4f48, 8), (const, 0x33, 4) | inferred |
| 16 | 0x42246c | (ram, 0x9b4f48, 8) = copy((ram, 0x9b4f48, 8)) | (ram, 0x9b4f48, 8) | (ram, 0x9b4f48, 8) | inferred |
| 17 | 0x42247c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x42247c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x42247c | (ram, 0x9b4f30, 1) = copy((ram, 0x9b4f30, 1)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1) | inferred |
| 20 | 0x42247c | (ram, 0x9b4f38, 8) = copy((ram, 0x9b4f38, 8)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8) | inferred |
| 21 | 0x42247c | (ram, 0x9b4f48, 8) = copy((ram, 0x9b4f48, 8)) | (ram, 0x9b4f48, 8) | (ram, 0x9b4f48, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42242c\n0x422448"]
    BB1["Block 1\n0x422470\n0x42247c"]
    BB2["Block 2\n0x42244c\n0x42246c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42242c | 0x422448 | 0 | 2 |
| 1 | 0x422470 | 0x42247c | 1 | 0 |
| 2 | 0x42244c | 0x42246c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42242c\n0x42244b"]
    BB1["Block 1\n0x42244c\n0x42246f"]
    BB2["Block 2\n0x422470\n0x42247f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42242c | 0x42244b | 8 |
| 1 | 0x42244c | 0x42246f | 9 |
| 2 | 0x422470 | 0x42247f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | adResultType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ServiceGetAdState["OS_ServiceGetAdState"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ServiceGetAdState -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    OS_ServiceGetAdState -->|"call"| CallIntMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x42244c` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x42246c` | No | Yes | CallIntMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d3b0` | — | — | INDIRECTION | No | Yes |
| `0x8a1f98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_ServiceGetAdState | — | WRITE | Yes | Yes |
