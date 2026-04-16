# Function: `KnockPedOutCar`

> **Qualified Name:** `CAutomobile::KnockPedOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77fb98` |
| **Signature** | `CPed * KnockPedOutCar(CAutomobile * this, eWeaponType nHitType, uint16 nDoor, CPed * pPed)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x77fb98` .. `0x77fb9f` |

## Function Metadata

**Comment:**

Automobile.cpp:11001
DWARF DIE: 10dc0d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPed * KnockPedOutCar(CAutomobile * this, eWeaponType nHitType, uint16 nDoor, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77fb98
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: CPed * KnockPedOutCar(CAutomobile * this, eWeaponType nHitType, uint16 nDoor, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11001
   DWARF DIE: 10dc0d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPed * KnockPedOutCar(CAutomobile * this, eWeaponType nHitType, uint16
   nDoor, CPed * pPed) */

CPed * __thiscall
CAutomobile::KnockPedOutCar(CAutomobile *this,eWeaponType nHitType,uint16 nDoor,CPed *pPed)

{
  return pPed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77fb98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 1 | `0x77fb9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nDoor | (register, 0x4010, 2) | ? | — | — | — | — |
| nHitType | (register, 0x4008, 4) | ? | — | — | — | — |
| pPed | (register, 0x4018, 8) | ? | — | 0 | 0 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nDoor | typedef uint16 word | 1 |
| nHitType | eWeaponType | 1 |
| pPed | CPed * | 1 |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAutomobile * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77fb98 | — |
| stmt_0 | StmtNode | assignment | 0x77fb98 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | return | 0x77fb9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77fb98 | (register, 0x4000, 8) = copy((register, 0x4018, 8)) | (register, 0x4000, 8) | (register, 0x4018, 8) | inferred |
| 1 | 0x77fb9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77fb98\n0x77fb9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77fb98 | 0x77fb9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77fb98\n0x77fb9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77fb98 | 0x77fb9f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nDoor | typedef uint16 word |
| parameter | nHitType | eWeaponType |
| parameter | pPed | CPed * |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b60` | — | — | INDIRECTION | No | Yes |
| `0x903448` | — | — | DATA | No | Yes |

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
