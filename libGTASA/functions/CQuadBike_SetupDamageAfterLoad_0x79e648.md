# Function: `SetupDamageAfterLoad`

> **Qualified Name:** `CQuadBike::SetupDamageAfterLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e648` |
| **Signature** | `void SetupDamageAfterLoad(CQuadBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x79e648` .. `0x79e69b` |

## Function Metadata

**Comment:**

QuadBike.cpp:451
DWARF DIE: 117c97f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupDamageAfterLoad(CQuadBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79e648
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: void SetupDamageAfterLoad(CQuadBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBumperDamage @ 0x323990 | CAutomobile
 * CALLEE: SetDoorDamage @ 0x320550 | CAutomobile
 * TYPE: CQuadBike * | CQuadBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:451
   DWARF DIE: 117c97f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupDamageAfterLoad(CQuadBike * this) */

void __thiscall CQuadBike::SetupDamageAfterLoad(CQuadBike *this)

{
  if ((this->super_CAutomobile).m_aCarNodes[0xc] != (RwFrame *)0x0) {
    CAutomobile::SetBumperDamage(&this->super_CAutomobile,FRONT_BUMPER,false);
  }
  if ((this->super_CAutomobile).m_aCarNodes[0xd] != (RwFrame *)0x0) {
    CAutomobile::SetDoorDamage(&this->super_CAutomobile,BONNET,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x79e658` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79e658` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000014, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79e658` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x79e65c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x79e65c` | **CBRANCH** | `` | `(ram, 0x79e670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x79e66c` | **CALL** | `` | `(ram, 0x323990, 8), (unique, 0x10000064, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 7 | `0x79e66c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x79e670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x79e670` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79e670` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000024, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79e670` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x79e674` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x79e674` | **CBRANCH** | `` | `(ram, 0x79e690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x79e68c` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x1000006c, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 15 | `0x79e68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x79e68c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x79e698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 109 | 120 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79e648 | — |
| block_1 | BlockNode | B1 | 0x79e660 | — |
| block_2 | BlockNode | B2 | 0x79e670 | — |
| block_3 | BlockNode | B3 | 0x79e690 | — |
| block_4 | BlockNode | B4 | 0x79e678 | — |
| stmt_0 | StmtNode | load | 0x79e658 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79e658 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79e658 | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000014, 8), (const, 0x800, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79e658 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79e65c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x79e65c | 5 |
| expr_11 | ExprNode | None (ram, 0x79e670, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x79e66c | 6 |
| expr_13 | ExprNode | None (ram, 0x323990, 8), (unique, 0x10000064, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x79e66c | 7 |
| expr_15 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x79e670 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79e670 | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79e670 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000024, 8), (const, 0x800, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79e670 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79e674 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x79e674 | 13 |
| expr_27 | ExprNode | None (ram, 0x79e690, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x79e68c | 14 |
| expr_29 | ExprNode | None (ram, 0x320550, 8), (unique, 0x1000006c, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_30 | StmtNode | return | 0x79e68c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79e68c | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | return | 0x79e698 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79e658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x79e658 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79e658 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x800, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000014, 8), (const, 0x800, 8) | inferred |
| 3 | 0x79e658 | (unique, 0xc200, 8) = ptradd((unique, 0x10000034, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 4 | 0x79e65c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79e65c | if ((unique, 0x31600, 1)) goto (ram, 0x79e670, 1) |  | (ram, 0x79e670, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x79e66c | (ram, 0x323990, 8)((unique, 0x10000064, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x323990, 8), (unique, 0x10000064, 8), (const, 0x5, 4), (cons... | inferred |
| 7 | 0x79e66c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x79e670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x79e670 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x79e670 | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x800, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000024, 8), (const, 0x800, 8) | inferred |
| 11 | 0x79e670 | (unique, 0xc200, 8) = ptradd((unique, 0x10000044, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 12 | 0x79e674 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x79e674 | if ((unique, 0x31600, 1)) goto (ram, 0x79e690, 1) |  | (ram, 0x79e690, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x79e68c | (ram, 0x320550, 8)((unique, 0x1000006c, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x1000006c, 8), (const, 0x0, 4), (cons... | inferred |
| 15 | 0x79e68c | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x79e68c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x79e698 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x79e648\n0x79e65c"]
    BB1["Block 1\n0x79e660\n0x79e66c"]
    BB2["Block 2\n0x79e670\n0x79e674"]
    BB3["Block 3\n0x79e690\n0x79e698"]
    BB4["Block 4\n0x79e678\n0x79e68c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e648 | 0x79e65c | 0 | 2 |
| 1 | 0x79e660 | 0x79e66c | 1 | 1 |
| 2 | 0x79e670 | 0x79e674 | 2 | 2 |
| 3 | 0x79e690 | 0x79e698 | 1 | 0 |
| 4 | 0x79e678 | 0x79e68c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x79e648\n0x79e65f"]
    BB1["Block 1\n0x79e660\n0x79e66f"]
    BB2["Block 2\n0x79e670\n0x79e677"]
    BB3["Block 3\n0x79e678\n0x79e68f"]
    BB4["Block 4\n0x79e690\n0x79e69b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79e648 | 0x79e65f | 6 |
| 1 | 0x79e660 | 0x79e66f | 4 |
| 2 | 0x79e670 | 0x79e677 | 2 |
| 3 | 0x79e678 | 0x79e68f | 6 |
| 4 | 0x79e690 | 0x79e69b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323990, 8) |
| call_arg | callee: (ram, 0x320550, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupDamageAfterLoad["SetupDamageAfterLoad"]
    SetBumperDamage_callee["SetBumperDamage"]
    SetupDamageAfterLoad -->|"call"| SetBumperDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    SetupDamageAfterLoad -->|"call"| SetDoorDamage_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBumperDamage` | `CAutomobile` | `0x323990` | `0x79e66c` | No | Yes | SetBumperDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x79e68c` | No | Yes | SetDoorDamage |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8854e0` | — | — | INDIRECTION | No | Yes |
| `0x905bb8` | — | — | DATA | No | Yes |
| `0x93cd58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CQuadBike::SetupDamageAfterLoad | CQuadBike | WRITE | Yes | Yes |

## Class Context: `CQuadBike`

```mermaid
classDiagram
    class CQuadBike {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CQuadBike()
        CQuadBike()
        virtual ~CQuadBike()
        virtual ~CQuadBike()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cba8`
