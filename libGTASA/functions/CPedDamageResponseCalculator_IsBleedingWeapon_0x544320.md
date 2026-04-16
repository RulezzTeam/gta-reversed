# Function: `IsBleedingWeapon`

> **Qualified Name:** `CPedDamageResponseCalculator::IsBleedingWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544320` |
| **Signature** | `bool IsBleedingWeapon(CPedDamageResponseCalculator * this, CPed * pVictim)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x544320` .. `0x54436f` |

## Function Metadata

**Comment:**

Events.cpp:2129
DWARF DIE: 7b255a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsBleedingWeapon(CPedDamageResponseCalculator * this, CPed * pVictim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x544320
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: bool IsBleedingWeapon(CPedDamageResponseCalculator * this, CPed * pVictim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:2129
   DWARF DIE: 7b255a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsBleedingWeapon(CPedDamageResponseCalculator * this, CPed *
   pVictim) */

bool __thiscall
CPedDamageResponseCalculator::IsBleedingWeapon(CPedDamageResponseCalculator *this,CPed *pVictim)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = CPed::IsPlayer(pVictim);
  if ((bVar2) || (uVar1 = this->m_eWeaponUsed - WEAPONTYPE_KNIFE, 5 < uVar1)) {
    bVar2 = false;
  }
  else {
    bVar2 = (bool)((byte)(0x31 >> (ulong)(uVar1 & 0x1f)) & 1);
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544334` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x544338` | **CBRANCH** | `` | `(ram, 0x544360, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54433c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x54433c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x544340` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 5 | `0x544348` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x544348` | **CBRANCH** | `` | `(ram, 0x544360, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x544354` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x544354` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x544354` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x31, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 10 | `0x544358` | **INT_AND** | `(unique, 0x1000001b, 1)` | `(unique, 0x10000011, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x544358` | **SUBPIECE** | `(unique, 0x10000011, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x544358` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x1000001b, 1)` | Type cast without changing bit representation |
| 13 | `0x54435c` | **BRANCH** | `` | `(ram, 0x544364, 1)` | Unconditional jump to target address |
| 14 | `0x544360` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x544364` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x54436c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x54436c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVictim | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 28 | 46 | 18 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 148 | 152 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 113 | 148 | 35 |
| bVar2 | (register, 0x4000, 1) | ? | — | 147 | 148 | 1 |
| this | (register, 0x4000, 8) | ? | — | 151 | 151 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVictim | CPed * | 1 |
| this | CPedDamageResponseCalculator * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x544364 | COPY@0x54436c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x544320 | — |
| block_1 | BlockNode | B1 | 0x54433c | — |
| block_2 | BlockNode | B2 | 0x544360 | — |
| block_3 | BlockNode | B3 | 0x54434c | — |
| block_4 | BlockNode | B4 | 0x544364 | — |
| stmt_0 | StmtNode | call | 0x544334 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x544338 | 1 |
| expr_3 | ExprNode | None (ram, 0x544360, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54433c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54433c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x544340 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x544348 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x544348 | 6 |
| expr_13 | ExprNode | None (ram, 0x544360, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x544354 | 7 |
| expr_15 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x544354 | 8 |
| expr_17 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x544354 | 9 |
| expr_19 | ExprNode | (unique, 0x50400, 4) (const, 0x31, 4), (unique, 0x50200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x544358 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x10000011, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x544358 | 11 |
| expr_23 | ExprNode | (unique, 0x10000011, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x544358 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000001b, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x54435c | 13 |
| expr_27 | ExprNode | None (ram, 0x544364, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x544360 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x544364 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | return | 0x54436c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x54436c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x544334 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x544338 | if ((register, 0x4000, 1)) goto (ram, 0x544360, 1) |  | (ram, 0x544360, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x54433c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x54433c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x544340 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 5 | 0x544348 | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 6 | 0x544348 | if ((unique, 0x1d00, 1)) goto (ram, 0x544360, 1) |  | (ram, 0x544360, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x544354 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x544354 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 9 | 0x544354 | (unique, 0x50400, 4) = int_right((const, 0x31, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x31, 4), (unique, 0x50200, 8) | inferred |
| 10 | 0x544358 | (unique, 0x1000001b, 1) = int_and((unique, 0x10000011, 1), (const, 0x1, 1)) | (unique, 0x1000001b, 1) | (unique, 0x10000011, 1), (const, 0x1, 1) | inferred |
| 11 | 0x544358 | (unique, 0x10000011, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x10000011, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 12 | 0x544358 | (unique, 0x24300, 1) = cast((unique, 0x1000001b, 1)) | (unique, 0x24300, 1) | (unique, 0x1000001b, 1) | inferred |
| 13 | 0x54435c | branch((ram, 0x544364, 1)) |  | (ram, 0x544364, 1) | inferred |
| 14 | 0x544360 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x544364 | (register, 0x4000, 1) = phi((unique, 0x24300, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x24300, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x54436c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x54436c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x544320\n0x544338"]
    BB1["Block 1\n0x54433c\n0x544348"]
    BB2["Block 2\n0x544360\n0x544360"]
    BB3["Block 3\n0x54434c\n0x54435c"]
    BB4["Block 4\n0x544364\n0x54436c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544320 | 0x544338 | 0 | 2 |
| 1 | 0x54433c | 0x544348 | 1 | 2 |
| 2 | 0x544360 | 0x544360 | 2 | 1 |
| 3 | 0x54434c | 0x54435c | 1 | 1 |
| 4 | 0x544364 | 0x54436c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x544320\n0x54433b"]
    BB1["Block 1\n0x54433c\n0x54434b"]
    BB2["Block 2\n0x54434c\n0x54435f"]
    BB3["Block 3\n0x544360\n0x544363"]
    BB4["Block 4\n0x544364\n0x54436f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x544320 | 0x54433b | 7 |
| 1 | 0x54433c | 0x54434b | 4 |
| 2 | 0x54434c | 0x54435f | 5 |
| 3 | 0x544360 | 0x544363 | 1 |
| 4 | 0x544364 | 0x54436f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVictim | CPed * |
| parameter | this | CPedDamageResponseCalculator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsBleedingWeapon["IsBleedingWeapon"]
    IsPlayer_callee["IsPlayer"]
    IsBleedingWeapon -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x544334` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874278` | — | — | INDIRECTION | No | Yes |
| `0x8bf068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedDamageResponseCalculator::IsBleedingWeapon | CPedDamageResponseCalculator | WRITE | Yes | Yes |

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

