# Function: `ReduceHornCounter`

> **Qualified Name:** `CAutomobile::ReduceHornCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773b94` |
| **Signature** | `void ReduceHornCounter(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x773b94` .. `0x773ba7` |

## Function Metadata

**Comment:**

Automobile.cpp:4092
DWARF DIE: 10d0871
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReduceHornCounter(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x773b94
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ReduceHornCounter(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:4092
   DWARF DIE: 10d0871
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReduceHornCounter(CAutomobile * this) */

void __thiscall CAutomobile::ReduceHornCounter(CAutomobile *this)

{
  UInt32 UVar1;
  
  UVar1 = (this->super_CVehicle).m_cHorn;
  if (UVar1 != 0) {
    (this->super_CVehicle).m_cHorn = UVar1 - 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x773b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x773b94` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x773b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000005, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x773b98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x773b98` | **CBRANCH** | `` | `(ram, 0x773ba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x773b9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 6 | `0x773ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 7 | `0x773ba0` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x773ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000015, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x773ba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 5 | 4 |
| this | (register, 0x4000, 8) | ? | — | 21 | 23 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x773b94 | — |
| block_1 | BlockNode | B1 | 0x773b9c | — |
| block_2 | BlockNode | B2 | 0x773ba4 | — |
| stmt_0 | StmtNode | load | 0x773b94 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x773b94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x773b94 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000005, 8), (const, 0x6a4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x773b98 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x773b98 | 4 |
| expr_9 | ExprNode | None (ram, 0x773ba4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x773b9c | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | store | 0x773ba0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x773ba0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x773ba0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000015, 8), (const, 0x6a4, 8) | — | — |
| stmt_18 | StmtNode | return | 0x773ba4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x773b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x773b94 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x773b94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000005, 8), (const, 0x6a4, 8) | inferred |
| 3 | 0x773b98 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x773b98 | if ((unique, 0x31500, 1)) goto (ram, 0x773ba4, 1) |  | (ram, 0x773ba4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x773b9c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 6 | 0x773ba0 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 7 | 0x773ba0 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x773ba0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000015, 8), (const, 0x6a4, 8) | inferred |
| 9 | 0x773ba4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x773b94\n0x773b98"]
    BB1["Block 1\n0x773b9c\n0x773ba0"]
    BB2["Block 2\n0x773ba4\n0x773ba4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773b94 | 0x773b98 | 0 | 2 |
| 1 | 0x773b9c | 0x773ba0 | 1 | 1 |
| 2 | 0x773ba4 | 0x773ba4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x773b94\n0x773b9b"]
    BB1["Block 1\n0x773b9c\n0x773ba3"]
    BB2["Block 2\n0x773ba4\n0x773ba7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x773b94 | 0x773b9b | 2 |
| 1 | 0x773b9c | 0x773ba3 | 2 |
| 2 | 0x773ba4 | 0x773ba7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8849a0` | — | — | INDIRECTION | No | Yes |
| `0x902b30` | — | — | DATA | No | Yes |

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
