# Function: `Load`

> **Qualified Name:** `CAutomobile::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x679440` |
| **Signature** | `bool Load(CAutomobile * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x679440` .. `0x67946f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1173
DWARF DIE: ce6e2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Load(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x679440
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool Load(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x6792fc | CVehicle
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1173
   DWARF DIE: ce6e2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Load(CAutomobile * this) */

bool __thiscall CAutomobile::Load(CAutomobile *this)

{
  CVehicle::Load(&this->super_CVehicle);
                    /* Begin: inline bool LoadDataFromWorkBuffer<CDamageManager>(CDamageManager *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&this->Damage,0x18);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x679450` | **CALL** | `` | `(ram, 0x6792fc, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 1 | `0x679450` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x679454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x67945c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x18, 4)` | Direct function call |
| 4 | `0x67946c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x67946c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x679440 | — |
| stmt_0 | StmtNode | call | 0x679450 | 0 |
| expr_1 | ExprNode | None (ram, 0x6792fc, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x679450 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x679454 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_6 | StmtNode | call | 0x67945c | 3 |
| expr_7 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | return | 0x67946c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x67946c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x679450 | (ram, 0x6792fc, 8)((unique, 0x1000001a, 8)) |  | (ram, 0x6792fc, 8), (unique, 0x1000001a, 8) | inferred |
| 1 | 0x679450 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x679454 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 3 | 0x67945c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x18, 4) | inferred |
| 4 | 0x67946c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x67946c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x679440\n0x67946c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x679440 | 0x67946c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x679440\n0x67946f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x679440 | 0x67946f | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6792fc, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_callee["Load"]
    Load -->|"call"| Load_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `CVehicle` | `0x6792fc` | `0x679450` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67945c` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c038` | — | — | INDIRECTION | No | Yes |
| `0x8df2e8` | — | — | DATA | No | Yes |
| `0x93d018` | — | — | DATA | No | Yes |
| `0x93bd60` | — | — | DATA | No | Yes |
| `0x93c6d8` | — | — | DATA | No | Yes |
| `0x93c928` | — | — | DATA | No | Yes |
| `0x93cb78` | — | — | DATA | No | Yes |
| `0x93cdc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::Load | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
