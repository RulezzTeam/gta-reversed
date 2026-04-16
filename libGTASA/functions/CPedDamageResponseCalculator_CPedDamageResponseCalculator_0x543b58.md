# Function: `CPedDamageResponseCalculator`

> **Qualified Name:** `CPedDamageResponseCalculator::CPedDamageResponseCalculator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543b58` |
| **Signature** | `void CPedDamageResponseCalculator(CPedDamageResponseCalculator * this, CEntity * pInflictor, float fRawDamage, eWeaponType eWeaponUsed, ePedPieceTypes ePieceType, bool bJumpedOutOfMovingCar)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x543b58` .. `0x543b6f` |

## Function Metadata

**Comment:**

Events.cpp:1736
DWARF DIE: 7b1f4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CPedDamageResponseCalculator(CPedDamageResponseCalculator * this, CEntity * pInflictor, float fRawDamage, eWeaponType eWeaponUsed, ePedPieceTypes ePieceType, bool bJumpedOutOfMovingCar)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543b58
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: void CPedDamageResponseCalculator(CPedDamageResponseCalculator * this, CEntity * pInflictor, float fRawDamage, eWeaponType eWeaponUsed, ePedPieceTypes ePieceType, bool bJumpedOutOfMovingCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: eWeaponType | eWeaponType
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: ePedPieceTypes | ePedPieceTypes
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 */

/* Events.cpp:1736
   DWARF DIE: 7b1f4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CPedDamageResponseCalculator(CPedDamageResponseCalculator * this,
   CEntity * pInflictor, float fRawDamage, eWeaponType eWeaponUsed, ePedPieceTypes ePieceType, bool
   bJumpedOutOfMovingCar) */

void __thiscall
CPedDamageResponseCalculator::CPedDamageResponseCalculator
          (CPedDamageResponseCalculator *this,CEntity *pInflictor,float fRawDamage,
          eWeaponType eWeaponUsed,ePedPieceTypes ePieceType,bool bJumpedOutOfMovingCar)

{
  this->m_pInflictor = pInflictor;
  this->m_fRawDamage = fRawDamage;
  this->m_eHitZone = ePieceType;
  this->m_eWeaponUsed = eWeaponUsed;
  this->m_bJumpedOutOfMovingCar = bJumpedOutOfMovingCar;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000002, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x543b5c` | **PTRSUB** | `(unique, 0x10000002, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x543b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3 | `0x543b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x543b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 5 | `0x543b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 6 | `0x543b64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x543b64` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x543b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 9 | `0x543b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x543b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInflictor | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| eWeaponUsed | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| fRawDamage | (register, 0x5000, 4) | ? | — | 5 | 5 | 0 |
| bJumpedOutOfMovingCar | (register, 0x4020, 1) | ? | — | 14 | 14 | 0 |
| ePieceType | (register, 0x4018, 4) | ? | — | 9 | 9 | 0 |
| this | (register, 0x4000, 8) | ? | — | 33 | 37 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInflictor | CEntity * | 1 |
| eWeaponUsed | eWeaponType | 1 |
| fRawDamage | float | 1 |
| bJumpedOutOfMovingCar | bool | 1 |
| ePieceType | ePedPieceTypes | 1 |
| this | CPedDamageResponseCalculator * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543b58 | — |
| stmt_0 | StmtNode | store | 0x543b5c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000002, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x543b5c | 1 |
| expr_3 | ExprNode | (unique, 0x10000002, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x543b60 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x543b60 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x543b64 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | store | 0x543b64 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x543b64 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x543b64 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x543b68 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x543b68 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | return | 0x543b6c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543b5c | *((unique, 0x10000002, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000002, 8), (register, 0x4008, 8) | exact |
| 1 | 0x543b5c | (unique, 0x10000002, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000002, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x543b60 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 3 | 0x543b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x543b64 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 5 | 0x543b64 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 6 | 0x543b64 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 7 | 0x543b64 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x543b68 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 9 | 0x543b68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 10 | 0x543b6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x543b58\n0x543b6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543b58 | 0x543b6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x543b58\n0x543b6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543b58 | 0x543b6f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInflictor | CEntity * |
| parameter | eWeaponUsed | eWeaponType |
| parameter | fRawDamage | float |
| parameter | bJumpedOutOfMovingCar | bool |
| parameter | ePieceType | ePedPieceTypes |
| parameter | this | CPedDamageResponseCalculator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000002, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPedDamageResponseCalculator["CPedDamageResponseCalculator"]
    CPedDamageResponseCalculator_caller["CPedDamageResponseCalculator"]
    CPedDamageResponseCalculator_caller --> CPedDamageResponseCalculator
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496b0` | — | — | DATA | No | Yes |
| `0x330c0c` | CPedDamageResponseCalculator::CPedDamageResponseCalculator | CPedDamageResponseCalculator | COMPUTED_CALL | Yes | Yes |
| `0x874248` | — | — | INDIRECTION | No | Yes |
| `0x8befa0` | — | — | DATA | No | Yes |

## Class Context: `CPedDamageResponseCalculator`

```mermaid
classDiagram
    class CPedDamageResponseCalculator {
        CEntity * m_pInflictor
        float m_fRawDamage
        ePedPieceTypes m_eHitZone
        eWeaponType m_eWeaponUsed
        bool m_bJumpedOutOfMovingCar
        ComputeDamageResponse()
        ~CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        ~CPedDamageResponseCalculator()
    }
    note "No inheritance relations found"
```

