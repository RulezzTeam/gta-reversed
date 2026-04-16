# Function: `GetAllWheelsOffGround`

> **Qualified Name:** `CAutomobile::GetAllWheelsOffGround`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77d2c8` |
| **Signature** | `Bool8 GetAllWheelsOffGround(CAutomobile * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x77d2c8` .. `0x77d2d7` |

## Function Metadata

**Comment:**

Automobile.cpp:8721
DWARF DIE: 10d9f48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 GetAllWheelsOffGround(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77d2c8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: Bool8 GetAllWheelsOffGround(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:8721
   DWARF DIE: 10d9f48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 GetAllWheelsOffGround(CAutomobile * this) */

Bool8 __thiscall CAutomobile::GetAllWheelsOffGround(CAutomobile *this)

{
  return this->m_nDriveWheelsOnGround == '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77d2c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x77d2c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb95, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77d2cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x77d2d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x77d2d4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77d2c8 | — |
| stmt_0 | StmtNode | load | 0x77d2c8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77d2c8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb95, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77d2cc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | return | 0x77d2d4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x77d2d4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77d2c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x77d2c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb95, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb95, 8) | inferred |
| 2 | 0x77d2cc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x77d2d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x77d2d4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77d2c8\n0x77d2d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77d2c8 | 0x77d2d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77d2c8\n0x77d2d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77d2c8 | 0x77d2d7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
| `0x884a80` | — | — | INDIRECTION | No | Yes |
| `0x903028` | — | — | DATA | No | Yes |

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
