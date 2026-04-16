# Function: `DeActivateGarage`

> **Qualified Name:** `CGarages::DeActivateGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d97b8` |
| **Signature** | `void DeActivateGarage(Int16 NumGarage)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4d97b8` .. `0x4d97db` |

## Function Metadata

**Comment:**

garages.cpp:3482
DWARF DIE: 589250
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d97b8
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void DeActivateGarage(Int16 NumGarage)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3482
   DWARF DIE: 589250
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGarages::DeActivateGarage(Int16 NumGarage)

{
                    /* Unresolved local var: CGarage * pGarage@[???] */
  aGarages[NumGarage].Flags = (CGarageFlags)((byte)aGarages[NumGarage].Flags | 2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d97c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d97c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4d97cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x4d97cc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d97cc` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4d97cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000030, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d97d0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000050, 1), (const, 0x2, 1)` | Bitwise OR |
| 7 | `0x4d97d0` | **CAST** | `(unique, 0x10000050, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x4d97d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000051, 1)` | Store value to memory address |
| 9 | `0x4d97d4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d97d4` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d97d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d97d4` | **CAST** | `(unique, 0x10000051, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 13 | `0x4d97d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumGarage | (register, 0x4000, 2) | ? | — | 45 | 46 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumGarage | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d97b8 | — |
| stmt_0 | StmtNode | assignment | 0x4d97c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d97c0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | load | 0x4d97cc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d97cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d97cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x4d97cc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000030, 8), (const, 0x52, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d97d0 | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 1) (unique, 0x10000050, 1), (const, 0x2, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d97d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000050, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | store | 0x4d97d4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000051, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d97d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d97d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x4d97d4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8), (const, 0x52, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d97d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 1) (unique, 0x59b00, 1) | — | — |
| stmt_26 | StmtNode | return | 0x4d97d8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d97c0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x4d97c0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x4d97cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x4d97cc | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 4 | 0x4d97cc | (unique, 0x10000030, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 5 | 0x4d97cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000030, 8), (const, 0x52, 8) | inferred |
| 6 | 0x4d97d0 | (unique, 0x59b00, 1) = int_or((unique, 0x10000050, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x10000050, 1), (const, 0x2, 1) | inferred |
| 7 | 0x4d97d0 | (unique, 0x10000050, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000050, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x4d97d4 | *((unique, 0xbc00, 8)) = (unique, 0x10000051, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000051, 1) | exact |
| 9 | 0x4d97d4 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 10 | 0x4d97d4 | (unique, 0x10000040, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 11 | 0x4d97d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8), (const, 0x52, 8) | inferred |
| 12 | 0x4d97d4 | (unique, 0x10000051, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000051, 1) | (unique, 0x59b00, 1) | inferred |
| 13 | 0x4d97d8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d97b8\n0x4d97d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d97b8 | 0x4d97d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d97b8\n0x4d97db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d97b8 | 0x4d97db | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumGarage | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeActivateGarage["DeActivateGarage"]
    DeActivateGarage_caller["DeActivateGarage"]
    DeActivateGarage_caller --> DeActivateGarage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeActivateGarage` | `CGarages` | `0x31c1b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f188` | — | — | DATA | No | Yes |
| `0x31c1bc` | CGarages::DeActivateGarage | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x872058` | — | — | INDIRECTION | No | Yes |
| `0x8b6230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::DeActivateGarage | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

