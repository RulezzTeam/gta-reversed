# Function: `Fix`

> **Qualified Name:** `CHeli::Fix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x795584` |
| **Signature** | `void Fix(CHeli * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x795584` .. `0x7955b3` |

## Function Metadata

**Comment:**

Heli.cpp:1068
DWARF DIE: 114f2cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Fix(CHeli * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x795584
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void Fix(CHeli * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetDamageStatus @ 0x321040 | CDamageManager
 * TYPE: CHeli * | CHeli
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:1068
   DWARF DIE: 114f2cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Fix(CHeli * this) */

void __thiscall CHeli::Fix(CHeli *this)

{
  CDamageManager::ResetDamageStatus(&(this->super_CAutomobile).Damage);
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)
       ((ulong)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags & 0xfffffffffffeffff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x795594` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x795594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000009, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x795598` | **CALL** | `` | `(ram, 0x321040, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x79559c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x79559c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79559c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79559c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7955a0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000071, 8), (const, 0xfffffffffffeffff, 8)` | Bitwise AND |
| 8 | `0x7955a0` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x7955a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 10 | `0x7955a4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7955a4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7955a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7955a4` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x7955b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 54 | 58 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHeli * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x795584 | — |
| stmt_0 | StmtNode | assignment | 0x795594 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x795594 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000009, 8), (const, 0x758, 8) | — | — |
| stmt_4 | StmtNode | call | 0x795598 | 2 |
| expr_5 | ExprNode | None (ram, 0x321040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | load | 0x79559c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79559c | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79559c | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79559c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8), (const, 0x568, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7955a0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000071, 8), (const, 0xfffffffffffeffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7955a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7955a4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7955a4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7955a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7955a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x568, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7955a4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7955b0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x795594 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x795594 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x10000009, 8), (const, 0x758, 8) | inferred |
| 2 | 0x795598 | (ram, 0x321040, 8)((unique, 0x23700, 8)) |  | (ram, 0x321040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x79559c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x79559c | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79559c | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79559c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8), (const, 0x568, 8) | inferred |
| 7 | 0x7955a0 | (register, 0x4040, 8) = int_and((unique, 0x10000071, 8), (const, 0xfffffffffffeffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000071, 8), (const, 0xfffffffffffeffff, 8) | inferred |
| 8 | 0x7955a0 | (unique, 0x10000071, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000071, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x7955a4 | *((unique, 0xc200, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8) | exact |
| 10 | 0x7955a4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7955a4 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7955a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x568, 8) | inferred |
| 13 | 0x7955a4 | (unique, 0x10000079, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x7955b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x795584\n0x7955b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x795584 | 0x7955b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x795584\n0x7955b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x795584 | 0x7955b3 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Fix["Fix"]
    ResetDamageStatus_callee["ResetDamageStatus"]
    Fix -->|"call"| ResetDamageStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetDamageStatus` | `CDamageManager` | `0x321040` | `0x795598` | No | Yes | ResetDamageStatus |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8852e0` | — | — | INDIRECTION | No | Yes |
| `0x9052c0` | — | — | DATA | No | Yes |
| `0x93c660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHeli::Fix | CHeli | WRITE | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
