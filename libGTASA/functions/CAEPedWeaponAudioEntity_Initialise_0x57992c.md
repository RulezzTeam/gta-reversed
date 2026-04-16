# Function: `Initialise`

> **Qualified Name:** `CAEPedWeaponAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57992c` |
| **Signature** | `void Initialise(CAEPedWeaponAudioEntity * this, CEntity * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedWeaponAudioEntity` |
| **Class** | `CAEPedWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x57992c` .. `0x579957` |

## Function Metadata

**Comment:**

AEPedWeaponAudioEntity.cpp:71
DWARF DIE: 8ca926
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(CAEPedWeaponAudioEntity * this, CEntity * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57992c
 * Qualified namespace: CAEPedWeaponAudioEntity
 * Class / struct (namespace): CAEPedWeaponAudioEntity
 * Signature: void Initialise(CAEPedWeaponAudioEntity * this, CEntity * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x31aa00 | CAEWeaponAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CAEPedWeaponAudioEntity * | CAEPedWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedWeaponAudioEntity.cpp:71
   DWARF DIE: 8ca926
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(CAEPedWeaponAudioEntity * this, CEntity * pPed) */

void __thiscall CAEPedWeaponAudioEntity::Initialise(CAEPedWeaponAudioEntity *this,CEntity *pPed)

{
  this->m_pParentPed = (CPed *)pPed;
  CAEWeaponAudioEntity::Initialise(&this->super_CAEWeaponAudioEntity);
  this->m_bInitialised = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57993c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000019, 8)` | Store value to memory address |
| 1 | `0x57993c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57993c` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x579940` | **CALL** | `` | `(ram, 0x31aa00, 8), (unique, 0x10000021, 8)` | Direct function call |
| 4 | `0x579940` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x579948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x579948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x579954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 56 | 56 | 0 |
| this | (register, 0x4000, 8) | ? | — | 54 | 57 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CEntity * | 1 |
| this | CAEPedWeaponAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57992c | — |
| stmt_0 | StmtNode | store | 0x57993c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000019, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57993c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57993c | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | call | 0x579940 | 3 |
| expr_7 | ExprNode | None (ram, 0x31aa00, 8), (unique, 0x10000021, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x579940 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x579948 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x579948 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_14 | StmtNode | return | 0x579954 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57993c | *((unique, 0xc200, 8)) = (unique, 0x10000019, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000019, 8) | exact |
| 1 | 0x57993c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 2 | 0x57993c | (unique, 0x10000019, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x579940 | (ram, 0x31aa00, 8)((unique, 0x10000021, 8)) |  | (ram, 0x31aa00, 8), (unique, 0x10000021, 8) | inferred |
| 4 | 0x579940 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x579948 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x579948 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 7 | 0x579954 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57992c\n0x579954"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57992c | 0x579954 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57992c\n0x579957"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57992c | 0x579957 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CEntity * |
| parameter | this | CAEPedWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31aa00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEPedWeaponAudioEntity` | `0x32eee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEWeaponAudioEntity` | `0x31aa00` | `0x579940` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948820` | — | — | DATA | No | Yes |
| `0x32eeec` | CAEPedWeaponAudioEntity::Initialise | CAEPedWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876998` | — | — | INDIRECTION | No | Yes |
| `0x8c82e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedWeaponAudioEntity::Initialise | CAEPedWeaponAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedWeaponAudioEntity`

```mermaid
classDiagram
    class CAEPedWeaponAudioEntity {
        CAEWeaponAudioEntity super_CAEWeaponAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Service()
        AddAudioEvent()
        Terminate()
        Initialise()
        AddAudioEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322b8`
