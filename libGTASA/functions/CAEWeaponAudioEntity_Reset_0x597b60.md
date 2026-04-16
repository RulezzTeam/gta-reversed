# Function: `Reset`

> **Qualified Name:** `CAEWeaponAudioEntity::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597b60` |
| **Signature** | `void Reset(CAEWeaponAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x597b60` .. `0x597ba3` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:367
DWARF DIE: 92c089
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(CAEWeaponAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597b60
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void Reset(CAEWeaponAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsOwnedByAudioEntity @ 0x323fb0 | CAESoundManager
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 */

/* AEWeaponAudioEntity.cpp:367
   DWARF DIE: 92c089
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(CAEWeaponAudioEntity * this) */

void __thiscall CAEWeaponAudioEntity::Reset(CAEWeaponAudioEntity *this)

{
  CAESoundManager::CancelSoundsOwnedByAudioEntity
            (&AESoundManager,&this->super_CAEAudioEntity,'\x01');
  this->m_bMiniGunSpinActive = '\0';
  this->m_bMiniGunFireActive = '\0';
  this->m_nLastWeaponPlaneFrequencyIndex = '\0';
  this->m_pFlameThrowerIdleGasLoopSound = (CAESound *)0x0;
  this->m_nLastChainsawEventTimeMs = 0;
  this->m_nLastGunFireTimeMs = 0;
  this->m_nLastFireExtFireTimeMs = 0;
  this->m_nLastMiniGunFireTimeMs = 0;
  this->m_nLastFlameThrowerFireTimeMs = 0;
  this->m_nLastSprayCanFireTimeMs = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597b80` | **CALL** | `` | `(ram, 0x323fb0, 8), (unique, 0x10000019, 8), (unique, 0x10000091, 8),...` | Direct function call |
| 1 | `0x597b80` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x597b80` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x597b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x597b88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x597b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x597b8c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x597b8c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x597b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x597b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x597b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x597b90` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x597b90` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x597b90` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x597b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x597b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x597b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x597b94` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x597b94` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x597b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x597b94` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x597b94` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x597b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x597ba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 79 | 97 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeaponAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 11

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597b60 | — |
| stmt_0 | StmtNode | call | 0x597b80 | 0 |
| expr_1 | ExprNode | None (ram, 0x323fb0, 8), (unique, 0x10000019, 8), (unique, 0x10000091, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x597b80 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x597b80 | 2 |
| expr_5 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x597b88 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x597b88 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_10 | StmtNode | store | 0x597b8c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x597b8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x597b8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_16 | StmtNode | store | 0x597b8c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | store | 0x597b90 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x597b90 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x597b90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x597b90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x597b90 | 13 |
| expr_27 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_28 | StmtNode | store | 0x597b90 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x597b94 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x597b94 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x597b94 | 17 |
| expr_35 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x597b94 | 18 |
| expr_37 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x597b94 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x597b94 | 20 |
| expr_41 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x597b94 | 21 |
| expr_43 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_44 | StmtNode | store | 0x597b94 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | return | 0x597ba0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597b80 | (ram, 0x323fb0, 8)((unique, 0x10000019, 8), (unique, 0x10000091, 8), (const, 0x1, 1)) |  | (ram, 0x323fb0, 8), (unique, 0x10000019, 8), (unique, 0x10000091, 8... | inferred |
| 1 | 0x597b80 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 2 | 0x597b80 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x597b88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x597b88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 5 | 0x597b8c | *((unique, 0x10000051, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1) | exact |
| 6 | 0x597b8c | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 7 | 0x597b8c | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 8 | 0x597b8c | *((unique, 0x10000059, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1) | exact |
| 9 | 0x597b90 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 10 | 0x597b90 | *((unique, 0x10000061, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 4) | exact |
| 11 | 0x597b90 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 12 | 0x597b90 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 13 | 0x597b90 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 14 | 0x597b90 | *((unique, 0x10000069, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4) | exact |
| 15 | 0x597b94 | *((unique, 0x10000071, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | exact |
| 16 | 0x597b94 | *((unique, 0x10000081, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | exact |
| 17 | 0x597b94 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 18 | 0x597b94 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 19 | 0x597b94 | *((unique, 0x10000079, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 4) | exact |
| 20 | 0x597b94 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 21 | 0x597b94 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 22 | 0x597b94 | *((unique, 0x10000089, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | exact |
| 23 | 0x597ba0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x597b60\n0x597ba0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597b60 | 0x597ba0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x597b60\n0x597ba3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597b60 | 0x597ba3 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323fb0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    Reset -->|"call"| CancelSoundsOwnedByAudioEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAEWeaponAudioEntity` | `0x32fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` | `0x597b80` | No | Yes | CancelSoundsOwnedByAudioEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e20` | — | — | DATA | No | Yes |
| `0x32faec` | CAEWeaponAudioEntity::Reset | CAEWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877450` | — | — | INDIRECTION | No | Yes |
| `0x8caf48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEWeaponAudioEntity::Reset | CAEWeaponAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEWeaponAudioEntity`

```mermaid
classDiagram
    class CAEWeaponAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bMiniGunSpinActive
        Bool8 m_bMiniGunFireActive
        Int8 m_nLastWeaponPlaneFrequencyIndex
        Int8 m_nMiniGunState
        Initialise()
        WeaponFire()
        Terminate()
        StopFlameThrowerIdleGasLoop()
        ReportChainsawEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8d8`
