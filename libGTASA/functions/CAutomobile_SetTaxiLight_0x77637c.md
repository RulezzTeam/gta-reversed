# Function: `SetTaxiLight`

> **Qualified Name:** `CAutomobile::SetTaxiLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77637c` |
| **Signature** | `void SetTaxiLight(CAutomobile * this, bool State)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x77637c` .. `0x77638b` |

## Function Metadata

**Comment:**

Automobile.cpp:9440
DWARF DIE: 10d2285
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetTaxiLight(CAutomobile * this, bool State)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77637c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetTaxiLight(CAutomobile * this, bool State)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9440
   DWARF DIE: 10d2285
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetTaxiLight(CAutomobile * this, bool State) */

void __thiscall CAutomobile::SetTaxiLight(CAutomobile *this,bool State)

{
  this->m_nAutomobileFlags = (CAutomobileFlags)((byte)this->m_nAutomobileFlags & 0xfe | State);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77637c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x77637c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x776380` | **INT_AND** | `(unique, 0x10000004, 1)` | `(unique, 0x1000001b, 1), (const, 0xfe, 1)` | Bitwise AND |
| 3 | `0x776380` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000004, 1), (register, 0x4008, 1)` | Bitwise OR |
| 4 | `0x776380` | **CAST** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x776384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000001c, 1)` | Store value to memory address |
| 6 | `0x776384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x776384` | **CAST** | `(unique, 0x1000001c, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 8 | `0x776388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 31 | 32 | 1 |
| State | (register, 0x4008, 1) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| State | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77637c | — |
| stmt_0 | StmtNode | load | 0x77637c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77637c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa84, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x776380 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 1) (unique, 0x1000001b, 1), (const, 0xfe, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x776380 | 3 |
| expr_7 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000004, 1), (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x776380 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | store | 0x776384 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000001c, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x776384 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa84, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x776384 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x74700, 1) | — | — |
| stmt_16 | StmtNode | return | 0x776388 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77637c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x77637c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 2 | 0x776380 | (unique, 0x10000004, 1) = int_and((unique, 0x1000001b, 1), (const, 0xfe, 1)) | (unique, 0x10000004, 1) | (unique, 0x1000001b, 1), (const, 0xfe, 1) | inferred |
| 3 | 0x776380 | (unique, 0x74700, 1) = int_or((unique, 0x10000004, 1), (register, 0x4008, 1)) | (unique, 0x74700, 1) | (unique, 0x10000004, 1), (register, 0x4008, 1) | inferred |
| 4 | 0x776380 | (unique, 0x1000001b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x776384 | *((unique, 0xbc00, 8)) = (unique, 0x1000001c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000001c, 1) | exact |
| 6 | 0x776384 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 7 | 0x776384 | (unique, 0x1000001c, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000001c, 1) | (unique, 0x74700, 1) | inferred |
| 8 | 0x776388 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77637c\n0x776388"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77637c | 0x776388 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77637c\n0x77638b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77637c | 0x77638b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | State | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTaxiLight["SetTaxiLight"]
    SetTaxiLight_caller["SetTaxiLight"]
    SetTaxiLight_caller --> SetTaxiLight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTaxiLight` | `CAutomobile` | `0x3250c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943910` | — | — | DATA | No | Yes |
| `0x3250cc` | CAutomobile::SetTaxiLight | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x8849b8` | — | — | INDIRECTION | No | Yes |
| `0x902bd0` | — | — | DATA | No | Yes |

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
