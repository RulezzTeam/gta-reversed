# Function: `GetVehicleAppearance`

> **Qualified Name:** `CVehicle::GetVehicleAppearance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a65dc` |
| **Signature** | `eVehicleAppearance GetVehicleAppearance(CVehicle * this)` |
| **Return Type** | `eVehicleAppearance` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7a65dc` .. `0x7a662f` |

## Function Metadata

**Comment:**

Vehicle.cpp:1157
DWARF DIE: 11bc205
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: eVehicleAppearance GetVehicleAppearance(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a65dc
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: eVehicleAppearance GetVehicleAppearance(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: eVehicleAppearance | eVehicleAppearance
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:1157
   DWARF DIE: 11bc205
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: eVehicleAppearance GetVehicleAppearance(CVehicle * this) */

eVehicleAppearance __thiscall CVehicle::GetVehicleAppearance(CVehicle *this)

{
  eVehicleAppearance eVar1;
  
  eVar1 = APR_CAR;
  switch(*(byte *)((long)&this->pHandling->mFlags + 3) & 0xf) {
  case 0:
    goto switchD_007a6604_caseD_0;
  case 1:
    return APR_BIKE;
  case 2:
    return APR_HELI;
  default:
    eVar1 = APR_UNKNOWN;
switchD_007a6604_caseD_0:
    return eVar1;
  case 4:
    return APR_PLANE;
  case 8:
    return APR_BOAT;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a65dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a65dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a65e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7a65e0` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a65e0` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(unique, 0x1000001d, 8), (const, 0x3, 8)` | Integer addition |
| 5 | `0x7a65e0` | **CAST** | `(unique, 0x1000001d, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 6 | `0x7a65e0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 7 | `0x7a65e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 8 | `0x7a65fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x7a6604` | **BRANCHIND** | `` | `(unique, 0x24300, 1)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x7a660c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x7a660c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 12 | `0x7a6614` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x7a6614` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 14 | `0x7a6618` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x7a661c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x7a661c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 17 | `0x7a661c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7a6624` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x7a6624` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 20 | `0x7a662c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x7a662c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 112 | 112 | 0 |
| eVar1 | (register, 0x4000, 4) | ? | — | 89 | 107 | 18 |
| eVar1 | (register, 0x4000, 4) | ? | — | 107 | 108 | 1 |
| eVar1 | (register, 0x4000, 4) | ? | — | 106 | 107 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| eVar1 | eVehicleAppearance | (register, 0x4000, 4) |
| eVar1 | eVehicleAppearance | (register, 0x4000, 4) |
| eVar1 | eVehicleAppearance | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar1 | (register, 0x4000, 4) | 0x7a661c | COPY@0x7a661c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a65dc | — |
| block_1 | BlockNode | B1 | 0x7a6628 | — |
| block_2 | BlockNode | B2 | 0x7a6620 | — |
| block_3 | BlockNode | B3 | 0x7a6618 | — |
| block_4 | BlockNode | B4 | 0x7a6610 | — |
| block_5 | BlockNode | B5 | 0x7a6608 | — |
| block_6 | BlockNode | B6 | 0x7a661c | — |
| stmt_0 | StmtNode | load | 0x7a65dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a65dc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7a65e0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a65e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a65e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 8) (unique, 0x1000001d, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a65e0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a65e0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000025, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a65e4 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a65fc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7a6604 | 9 |
| expr_19 | ExprNode | None (unique, 0x24300, 1) | — | — |
| stmt_20 | StmtNode | return | 0x7a660c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a660c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | return | 0x7a6614 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a6614 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a6618 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x7a661c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a661c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a661c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x7a6624 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a6624 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_40 | StmtNode | return | 0x7a662c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a662c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a65dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a65dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 2 | 0x7a65e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7a65e0 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x1000000d, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 4 | 0x7a65e0 | (unique, 0x10000025, 8) = (unique, 0x1000001d, 8) + (const, 0x3, 8) | (unique, 0x10000025, 8) | (unique, 0x1000001d, 8), (const, 0x3, 8) | exact |
| 5 | 0x7a65e0 | (unique, 0x1000001d, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0x1000001d, 8) | (unique, 0x1000000d, 8) | inferred |
| 6 | 0x7a65e0 | (unique, 0xbc00, 8) = cast((unique, 0x10000025, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000025, 8) | inferred |
| 7 | 0x7a65e4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 8 | 0x7a65fc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 9 | 0x7a6604 | goto *((unique, 0x24300, 1)) |  | (unique, 0x24300, 1) | inferred |
| 10 | 0x7a660c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x7a660c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 12 | 0x7a6614 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x7a6614 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 14 | 0x7a6618 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x7a661c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x7a661c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 17 | 0x7a661c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 18 | 0x7a6624 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x7a6624 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 20 | 0x7a662c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x7a662c | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7a65dc\n0x7a6604"]
    BB1["Block 1\n0x7a6628\n0x7a662c"]
    BB2["Block 2\n0x7a6620\n0x7a6624"]
    BB3["Block 3\n0x7a6618\n0x7a6618"]
    BB4["Block 4\n0x7a6610\n0x7a6614"]
    BB5["Block 5\n0x7a6608\n0x7a660c"]
    BB6["Block 6\n0x7a661c\n0x7a661c"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB3 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a65dc | 0x7a6604 | 0 | 6 |
| 1 | 0x7a6628 | 0x7a662c | 1 | 0 |
| 2 | 0x7a6620 | 0x7a6624 | 1 | 0 |
| 3 | 0x7a6618 | 0x7a6618 | 1 | 1 |
| 4 | 0x7a6610 | 0x7a6614 | 1 | 0 |
| 5 | 0x7a6608 | 0x7a660c | 1 | 0 |
| 6 | 0x7a661c | 0x7a661c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7a65dc\n0x7a65ef"]
    BB1["Block 1\n0x7a65f0\n0x7a6603"]
    BB2["Block 2\n0x7a6604\n0x7a6607"]
    BB3["Block 3\n0x7a6608\n0x7a660f"]
    BB4["Block 4\n0x7a6610\n0x7a6617"]
    BB5["Block 5\n0x7a6618\n0x7a661b"]
    BB6["Block 6\n0x7a661c\n0x7a661f"]
    BB7["Block 7\n0x7a6620\n0x7a6627"]
    BB8["Block 8\n0x7a6628\n0x7a662f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a65dc | 0x7a65ef | 5 |
| 1 | 0x7a65f0 | 0x7a6603 | 5 |
| 2 | 0x7a6604 | 0x7a6607 | 1 |
| 3 | 0x7a6608 | 0x7a660f | 2 |
| 4 | 0x7a6610 | 0x7a6617 | 2 |
| 5 | 0x7a6618 | 0x7a661b | 1 |
| 6 | 0x7a661c | 0x7a661f | 1 |
| 7 | 0x7a6620 | 0x7a6627 | 2 |
| 8 | 0x7a6628 | 0x7a662f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 6, 5, 4, 3, 2, 1 | out_edges=6 |
| jump_table_candidate | 0 | 0x7a6604 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVehicleAppearance["GetVehicleAppearance"]
    GetVehicleAppearance_caller["GetVehicleAppearance"]
    GetVehicleAppearance_caller --> GetVehicleAppearance
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943348` | — | — | DATA | No | Yes |
| `0x32453c` | CVehicle::GetVehicleAppearance | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885818` | — | — | INDIRECTION | No | Yes |
| `0x9068e0` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
