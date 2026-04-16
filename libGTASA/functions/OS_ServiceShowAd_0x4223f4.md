# Function: `OS_ServiceShowAd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4223f4` |
| **Signature** | `void OS_ServiceShowAd(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4223f4` .. `0x42242b` |

## Function Metadata

**Comment:**

ANDService.cpp:47
DWARF DIE: 23e81b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4223f4
 * Signature: void OS_ServiceShowAd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDService.cpp:47
   DWARF DIE: 23e81b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ServiceShowAd(void)

{
  JNIEnv_conflict *this;
  
  if (AdMobInitialized == '\x01') {
                    /* Begin: lexical_block_0
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    this = NVThreadGetCurrentJNIEnv();
    _JNIEnv::CallVoidMethod(this,WarAdMob_thiz,s_showAdPopup);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4223fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4f30, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1 | `0x422400` | **CBRANCH** | `` | `(ram, 0x422428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42240c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x42240c` | **INDIRECT** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x42240c` | **INDIRECT** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x42240c` | **INDIRECT** | `(ram, 0x9b4f40, 8)` | `(ram, 0x9b4f40, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x422424` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b4f38, 8), (ram, ...` | Direct function call |
| 7 | `0x422424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x422424` | **INDIRECT** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x422424` | **COPY** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1)` | Direct copy/assignment of a value |
| 10 | `0x422424` | **INDIRECT** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x422424` | **COPY** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8)` | Direct copy/assignment of a value |
| 12 | `0x422424` | **INDIRECT** | `(ram, 0x9b4f40, 8)` | `(ram, 0x9b4f40, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x422424` | **COPY** | `(ram, 0x9b4f40, 8)` | `(ram, 0x9b4f40, 8)` | Direct copy/assignment of a value |
| 14 | `0x422428` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x422428` | **COPY** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1)` | Direct copy/assignment of a value |
| 16 | `0x422428` | **COPY** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8)` | Direct copy/assignment of a value |
| 17 | `0x422428` | **COPY** | `(ram, 0x9b4f40, 8)` | `(ram, 0x9b4f40, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 38 | 14 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4223f4 | — |
| block_1 | BlockNode | B1 | 0x422428 | — |
| block_2 | BlockNode | B2 | 0x422404 | — |
| stmt_0 | StmtNode | assignment | 0x4223fc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9b4f30, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x422400 | 1 |
| expr_3 | ExprNode | None (ram, 0x422428, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x42240c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42240c | 3 |
| expr_7 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x42240c | 4 |
| expr_9 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42240c | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f40, 8) (ram, 0x9b4f40, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | call | 0x422424 | 6 |
| expr_13 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b4f38, 8), (ram, 0x9... | — | — |
| stmt_14 | StmtNode | return | 0x422424 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x422424 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x422424 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x422424 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x422424 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x422424 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f40, 8) (ram, 0x9b4f40, 8), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x422424 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4f40, 8) (ram, 0x9b4f40, 8) | — | — |
| stmt_28 | StmtNode | return | 0x422428 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x422428 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x422428 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x422428 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f40, 8) (ram, 0x9b4f40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4223fc | (register, 0x108, 1) = int_equal((ram, 0x9b4f30, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4f30, 1), (const, 0x1, 1) | inferred |
| 1 | 0x422400 | if ((register, 0x108, 1)) goto (ram, 0x422428, 1) |  | (ram, 0x422428, 1), (register, 0x108, 1) | inferred |
| 2 | 0x42240c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x42240c | (ram, 0x9b4f30, 1) = indirect((ram, 0x9b4f30, 1), (const, 0x18, 4)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1), (const, 0x18, 4) | inferred |
| 4 | 0x42240c | (ram, 0x9b4f38, 8) = indirect((ram, 0x9b4f38, 8), (const, 0x18, 4)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8), (const, 0x18, 4) | inferred |
| 5 | 0x42240c | (ram, 0x9b4f40, 8) = indirect((ram, 0x9b4f40, 8), (const, 0x18, 4)) | (ram, 0x9b4f40, 8) | (ram, 0x9b4f40, 8), (const, 0x18, 4) | inferred |
| 6 | 0x422424 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b4f38, 8), (ram, 0x9b4f40, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b4f38, 8), (ram... | inferred |
| 7 | 0x422424 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x422424 | (ram, 0x9b4f30, 1) = indirect((ram, 0x9b4f30, 1), (const, 0x26, 4)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1), (const, 0x26, 4) | inferred |
| 9 | 0x422424 | (ram, 0x9b4f30, 1) = copy((ram, 0x9b4f30, 1)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1) | inferred |
| 10 | 0x422424 | (ram, 0x9b4f38, 8) = indirect((ram, 0x9b4f38, 8), (const, 0x26, 4)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8), (const, 0x26, 4) | inferred |
| 11 | 0x422424 | (ram, 0x9b4f38, 8) = copy((ram, 0x9b4f38, 8)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8) | inferred |
| 12 | 0x422424 | (ram, 0x9b4f40, 8) = indirect((ram, 0x9b4f40, 8), (const, 0x26, 4)) | (ram, 0x9b4f40, 8) | (ram, 0x9b4f40, 8), (const, 0x26, 4) | inferred |
| 13 | 0x422424 | (ram, 0x9b4f40, 8) = copy((ram, 0x9b4f40, 8)) | (ram, 0x9b4f40, 8) | (ram, 0x9b4f40, 8) | inferred |
| 14 | 0x422428 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x422428 | (ram, 0x9b4f30, 1) = copy((ram, 0x9b4f30, 1)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1) | inferred |
| 16 | 0x422428 | (ram, 0x9b4f38, 8) = copy((ram, 0x9b4f38, 8)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8) | inferred |
| 17 | 0x422428 | (ram, 0x9b4f40, 8) = copy((ram, 0x9b4f40, 8)) | (ram, 0x9b4f40, 8) | (ram, 0x9b4f40, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4223f4\n0x422400"]
    BB1["Block 1\n0x422428\n0x422428"]
    BB2["Block 2\n0x422404\n0x422424"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4223f4 | 0x422400 | 0 | 2 |
| 1 | 0x422428 | 0x422428 | 1 | 0 |
| 2 | 0x422404 | 0x422424 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4223f4\n0x422403"]
    BB1["Block 1\n0x422404\n0x422427"]
    BB2["Block 2\n0x422428\n0x42242b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4223f4 | 0x422403 | 4 |
| 1 | 0x422404 | 0x422427 | 9 |
| 2 | 0x422428 | 0x42242b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ServiceShowAd["OS_ServiceShowAd"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ServiceShowAd -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_ServiceShowAd -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x42240c` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x422424` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d3a8` | — | — | INDIRECTION | No | Yes |
| `0x8a1f78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9b4000` | — | OS_ServiceShowAd | — | DATA | Yes | Yes |
