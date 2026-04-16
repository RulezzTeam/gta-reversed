# Function: `GetHitSound`

> **Qualified Name:** `CTaskSimpleFight::GetHitSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661ca4` |
| **Signature** | `Int16 GetHitSound(int32 nHitSound)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x661ca4` .. `0x661cff` |

## Function Metadata

**Comment:**

Init_overlay.cpp:5318
DWARF DIE: c3a3a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x661ca4
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: Int16 GetHitSound(int32 nHitSound)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Init_overlay.cpp:5318
   DWARF DIE: c3a3a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int16 CTaskSimpleFight::GetHitSound(int32 nHitSound)

{
  Int16 IVar1;
  
                    /* Unresolved local var: tAudioEvent AudioEvent@[???] */
  IVar1 = 0x3d;
  switch(nHitSound) {
  case 1:
    goto switchD_00661cc4_caseD_1;
  default:
    IVar1 = 0x3e;
switchD_00661cc4_caseD_1:
    return IVar1;
  case 3:
    return 0x3f;
  case 4:
    return 0x40;
  case 5:
    return 0x41;
  case 6:
    return 0x42;
  case 7:
    return 0x43;
  case 8:
    return 0x44;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x661cbc` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3d, 2)` | Direct copy/assignment of a value |
| 1 | `0x661cc4` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x661cc8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3e, 2)` | Direct copy/assignment of a value |
| 3 | `0x661ccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 4 | `0x661ccc` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 5 | `0x661ccc` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x661cd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 7 | `0x661cd4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3f, 2)` | Direct copy/assignment of a value |
| 8 | `0x661cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 9 | `0x661cdc` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x40, 2)` | Direct copy/assignment of a value |
| 10 | `0x661ce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 11 | `0x661ce4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x41, 2)` | Direct copy/assignment of a value |
| 12 | `0x661cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 13 | `0x661cec` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x42, 2)` | Direct copy/assignment of a value |
| 14 | `0x661cf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 15 | `0x661cf4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x43, 2)` | Direct copy/assignment of a value |
| 16 | `0x661cfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 17 | `0x661cfc` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x44, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 94 | 121 | 27 |
| IVar1 | (register, 0x4000, 2) | ? | — | 119 | 121 | 2 |
| IVar1 | (register, 0x4000, 2) | ? | — | 120 | 121 | 1 |
| nHitSound | (register, 0x4000, 4) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nHitSound | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | 0x661ccc | COPY@0x661ccc |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x661ca4 | — |
| block_1 | BlockNode | B1 | 0x661cf8 | — |
| block_2 | BlockNode | B2 | 0x661cf0 | — |
| block_3 | BlockNode | B3 | 0x661ce8 | — |
| block_4 | BlockNode | B4 | 0x661ce0 | — |
| block_5 | BlockNode | B5 | 0x661cd8 | — |
| block_6 | BlockNode | B6 | 0x661cd0 | — |
| block_7 | BlockNode | B7 | 0x661cc8 | — |
| block_8 | BlockNode | B8 | 0x661ccc | — |
| stmt_0 | StmtNode | assignment | 0x661cbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (const, 0x3d, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x661cc4 | 1 |
| expr_3 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x661cc8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (const, 0x3e, 2) | — | — |
| stmt_6 | StmtNode | return | 0x661ccc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x661ccc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x661ccc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2) | — | — |
| stmt_12 | StmtNode | return | 0x661cd4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x661cd4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (const, 0x3f, 2) | — | — |
| stmt_16 | StmtNode | return | 0x661cdc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x661cdc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 2) (const, 0x40, 2) | — | — |
| stmt_20 | StmtNode | return | 0x661ce4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x661ce4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 2) (const, 0x41, 2) | — | — |
| stmt_24 | StmtNode | return | 0x661cec | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x661cec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 2) (const, 0x42, 2) | — | — |
| stmt_28 | StmtNode | return | 0x661cf4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x661cf4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (const, 0x43, 2) | — | — |
| stmt_32 | StmtNode | return | 0x661cfc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x661cfc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 2) (const, 0x44, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x661cbc | (register, 0x4000, 2) = copy((const, 0x3d, 2)) | (register, 0x4000, 2) | (const, 0x3d, 2) | inferred |
| 1 | 0x661cc4 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 2 | 0x661cc8 | (register, 0x4000, 2) = copy((const, 0x3e, 2)) | (register, 0x4000, 2) | (const, 0x3e, 2) | inferred |
| 3 | 0x661ccc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 4 | 0x661ccc | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 5 | 0x661ccc | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 6 | 0x661cd4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 7 | 0x661cd4 | (register, 0x4000, 2) = copy((const, 0x3f, 2)) | (register, 0x4000, 2) | (const, 0x3f, 2) | inferred |
| 8 | 0x661cdc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 9 | 0x661cdc | (register, 0x4000, 2) = copy((const, 0x40, 2)) | (register, 0x4000, 2) | (const, 0x40, 2) | inferred |
| 10 | 0x661ce4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 11 | 0x661ce4 | (register, 0x4000, 2) = copy((const, 0x41, 2)) | (register, 0x4000, 2) | (const, 0x41, 2) | inferred |
| 12 | 0x661cec | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 13 | 0x661cec | (register, 0x4000, 2) = copy((const, 0x42, 2)) | (register, 0x4000, 2) | (const, 0x42, 2) | inferred |
| 14 | 0x661cf4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 15 | 0x661cf4 | (register, 0x4000, 2) = copy((const, 0x43, 2)) | (register, 0x4000, 2) | (const, 0x43, 2) | inferred |
| 16 | 0x661cfc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 17 | 0x661cfc | (register, 0x4000, 2) = copy((const, 0x44, 2)) | (register, 0x4000, 2) | (const, 0x44, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x661ca4\n0x661cc4"]
    BB1["Block 1\n0x661cf8\n0x661cfc"]
    BB2["Block 2\n0x661cf0\n0x661cf4"]
    BB3["Block 3\n0x661ce8\n0x661cec"]
    BB4["Block 4\n0x661ce0\n0x661ce4"]
    BB5["Block 5\n0x661cd8\n0x661cdc"]
    BB6["Block 6\n0x661cd0\n0x661cd4"]
    BB7["Block 7\n0x661cc8\n0x661cc8"]
    BB8["Block 8\n0x661ccc\n0x661ccc"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661ca4 | 0x661cc4 | 0 | 8 |
| 1 | 0x661cf8 | 0x661cfc | 1 | 0 |
| 2 | 0x661cf0 | 0x661cf4 | 1 | 0 |
| 3 | 0x661ce8 | 0x661cec | 1 | 0 |
| 4 | 0x661ce0 | 0x661ce4 | 1 | 0 |
| 5 | 0x661cd8 | 0x661cdc | 1 | 0 |
| 6 | 0x661cd0 | 0x661cd4 | 1 | 0 |
| 7 | 0x661cc8 | 0x661cc8 | 1 | 1 |
| 8 | 0x661ccc | 0x661ccc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x661ca4\n0x661caf"]
    BB1["Block 1\n0x661cb0\n0x661cc3"]
    BB2["Block 2\n0x661cc4\n0x661cc7"]
    BB3["Block 3\n0x661cc8\n0x661ccb"]
    BB4["Block 4\n0x661ccc\n0x661ccf"]
    BB5["Block 5\n0x661cd0\n0x661cd7"]
    BB6["Block 6\n0x661cd8\n0x661cdf"]
    BB7["Block 7\n0x661ce0\n0x661ce7"]
    BB8["Block 8\n0x661ce8\n0x661cef"]
    BB9["Block 9\n0x661cf0\n0x661cf7"]
    BB10["Block 10\n0x661cf8\n0x661cff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x661ca4 | 0x661caf | 3 |
| 1 | 0x661cb0 | 0x661cc3 | 5 |
| 2 | 0x661cc4 | 0x661cc7 | 1 |
| 3 | 0x661cc8 | 0x661ccb | 1 |
| 4 | 0x661ccc | 0x661ccf | 1 |
| 5 | 0x661cd0 | 0x661cd7 | 2 |
| 6 | 0x661cd8 | 0x661cdf | 2 |
| 7 | 0x661ce0 | 0x661ce7 | 2 |
| 8 | 0x661ce8 | 0x661cef | 2 |
| 9 | 0x661cf0 | 0x661cf7 | 2 |
| 10 | 0x661cf8 | 0x661cff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 8, 7, 6, 5, 4, 3, 2, 1 | out_edges=8 |
| indirect_branch | 0 | 0x661cc4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nHitSound | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b738` | — | — | INDIRECTION | No | Yes |
| `0x8dcca8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
