# Function: `RemoveWinch`

> **Qualified Name:** `CVehicle::RemoveWinch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1404` |
| **Signature** | `void RemoveWinch(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7b1404` .. `0x7b1453` |

## Function Metadata

**Comment:**

Vehicle.cpp:8544
DWARF DIE: 11cd741
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveWinch(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b1404
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RemoveWinch(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * CALLEE: Remove @ 0x326800 | CRope
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8544
   DWARF DIE: 11cd741
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveWinch(CVehicle * this) */

void __thiscall CVehicle::RemoveWinch(CVehicle *this)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 RopeIndex@[???] */
  IVar1 = CRopes::FindRope((u_native)(this + 0x1d));
  if (-1 < IVar1) {
    CRope::Remove(CRopes::aRopes + IVar1);
  }
  this->field_0x61a = this->field_0x61a & 0x9f;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1418` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x7b141c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x1000003f, 8)` | Direct function call |
| 2 | `0x7b141c` | **CAST** | `(unique, 0x1000003f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 3 | `0x7b1420` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 4 | `0x7b1420` | **CBRANCH** | `` | `(ram, 0x7b1438, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7b1430` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7b1430` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b1430` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000017, 8), (unique, 0x6db00, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7b1434` | **CALL** | `` | `(ram, 0x326800, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x7b1438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7b1438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b1440` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x9f, 1)` | Bitwise AND |
| 12 | `0x7b1444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 13 | `0x7b1444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b1450` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 129 | 132 | 3 |
| IVar1 | (register, 0x4000, 4) | ? | — | 26 | 36 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b1404 | — |
| block_1 | BlockNode | B1 | 0x7b1424 | — |
| block_2 | BlockNode | B2 | 0x7b1438 | — |
| stmt_0 | StmtNode | assignment | 0x7b1418 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x758, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7b141c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3192d0, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b141c | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x24100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b1420 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7b1420 | 4 |
| expr_9 | ExprNode | None (ram, 0x7b1438, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b1430 | 5 |
| expr_11 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b1430 | 6 |
| expr_13 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b1430 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x10000017, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_16 | StmtNode | call | 0x7b1434 | 8 |
| expr_17 | ExprNode | None (ram, 0x326800, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7b1438 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b1438 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b1440 | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x9f, 1) | — | — |
| stmt_24 | StmtNode | store | 0x7b1444 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b1444 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7b1450 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b1418 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x758, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x758, 8) | inferred |
| 1 | 0x7b141c | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x1000003f, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x1000003f, 8) | inferred |
| 2 | 0x7b141c | (unique, 0x1000003f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000003f, 8) | (unique, 0x24100, 8) | inferred |
| 3 | 0x7b1420 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 4 | 0x7b1420 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b1438, 1) |  | (ram, 0x7b1438, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7b1430 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x7b1430 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 7 | 0x7b1430 | (register, 0x4000, 8) = ptradd((unique, 0x10000017, 8), (unique, 0x6db00, 8), (const, 0x340, 8)) | (register, 0x4000, 8) | (unique, 0x10000017, 8), (unique, 0x6db00, 8), (const, 0x340, 8) | inferred |
| 8 | 0x7b1434 | (ram, 0x326800, 8)((register, 0x4000, 8)) |  | (ram, 0x326800, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7b1438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7b1438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 11 | 0x7b1440 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x9f, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x9f, 1) | inferred |
| 12 | 0x7b1444 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 13 | 0x7b1444 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 14 | 0x7b1450 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1404\n0x7b1420"]
    BB1["Block 1\n0x7b1424\n0x7b1434"]
    BB2["Block 2\n0x7b1438\n0x7b1450"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1404 | 0x7b1420 | 0 | 2 |
| 1 | 0x7b1424 | 0x7b1434 | 1 | 1 |
| 2 | 0x7b1438 | 0x7b1450 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1404\n0x7b1423"]
    BB1["Block 1\n0x7b1424\n0x7b1437"]
    BB2["Block 2\n0x7b1438\n0x7b1453"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b1404 | 0x7b1423 | 8 |
| 1 | 0x7b1424 | 0x7b1437 | 5 |
| 2 | 0x7b1438 | 0x7b1453 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192d0, 8) |
| call_arg | callee: (ram, 0x326800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveWinch["RemoveWinch"]
    FindRope_callee["FindRope"]
    RemoveWinch -->|"call"| FindRope_callee
    Remove_callee["Remove"]
    RemoveWinch -->|"call"| Remove_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindRope` | `CRopes` | `0x3192d0` | `0x7b141c` | No | Yes | FindRope |
| `Remove` | `CRope` | `0x326800` | `0x7b1434` | No | Yes | Remove |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885b58` | — | — | INDIRECTION | No | Yes |
| `0x907718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::RemoveWinch | CVehicle | WRITE | Yes | Yes |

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
