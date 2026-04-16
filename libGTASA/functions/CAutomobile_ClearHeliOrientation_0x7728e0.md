# Function: `ClearHeliOrientation`

> **Qualified Name:** `CAutomobile::ClearHeliOrientation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7728e0` |
| **Signature** | `void ClearHeliOrientation(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x7728e0` .. `0x7728eb` |

## Function Metadata

**Comment:**

Automobile.cpp:3399
DWARF DIE: 10cf36e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearHeliOrientation(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7728e0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ClearHeliOrientation(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:3399
   DWARF DIE: 10cf36e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearHeliOrientation(CAutomobile * this) */

void __thiscall CAutomobile::ClearHeliOrientation(CAutomobile *this)

{
  this->HeliRequestedOrientation = -1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7728e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 1 | `0x7728e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7728e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7728e0 | — |
| stmt_0 | StmtNode | store | 0x7728e4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7728e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb88, 8) | — | — |
| stmt_4 | StmtNode | return | 0x7728e8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7728e4 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 1 | 0x7728e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 2 | 0x7728e8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7728e0\n0x7728e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7728e0 | 0x7728e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7728e0\n0x7728eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7728e0 | 0x7728eb | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearHeliOrientation["ClearHeliOrientation"]
    ClearHeliOrientation_caller["ClearHeliOrientation"]
    ClearHeliOrientation_caller --> ClearHeliOrientation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearHeliOrientation` | `CAutomobile` | `0x32b0c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946910` | — | — | DATA | No | Yes |
| `0x32b0cc` | CAutomobile::ClearHeliOrientation | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884950` | — | — | INDIRECTION | No | Yes |
| `0x9029b8` | — | — | DATA | No | Yes |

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
