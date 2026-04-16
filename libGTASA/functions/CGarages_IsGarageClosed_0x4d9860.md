# Function: `IsGarageClosed`

> **Qualified Name:** `CGarages::IsGarageClosed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9860` |
| **Signature** | `bool IsGarageClosed(Int16 NumGarage)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4d9860` .. `0x4d9883` |

## Function Metadata

**Comment:**

garages.cpp:3664
DWARF DIE: 589325
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d9860
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsGarageClosed(Int16 NumGarage)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3664
   DWARF DIE: 589325
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGarages::IsGarageClosed(Int16 NumGarage)

{
                    /* Unresolved local var: CGarage * pGarage@[???]
                       Begin: inline UInt8 GetState(CGarage * this) */
  return aGarages[NumGarage].State == '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9868` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d9874` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x4d9874` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d9874` | **PTRADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000004, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4d9874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001c, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d9878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x4d9880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x4d9880` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumGarage | (register, 0x4000, 2) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumGarage | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d9860 | — |
| stmt_0 | StmtNode | assignment | 0x4d9868 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | load | 0x4d9874 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d9874 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d9874 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000004, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x4d9874 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001c, 8), (const, 0x51, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d9878 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | return | 0x4d9880 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d9880 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d9868 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x4d9874 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x4d9874 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 3 | 0x4d9874 | (unique, 0x1000001c, 8) = ptradd((unique, 0x10000004, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000004, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 4 | 0x4d9874 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001c, 8), (const, 0x51, 8) | inferred |
| 5 | 0x4d9878 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x4d9880 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x4d9880 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9860\n0x4d9880"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9860 | 0x4d9880 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9860\n0x4d9883"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d9860 | 0x4d9883 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumGarage | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsGarageClosed["IsGarageClosed"]
    IsGarageClosed_caller["IsGarageClosed"]
    IsGarageClosed_caller --> IsGarageClosed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsGarageClosed` | `CGarages` | `0x32ee20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9487c0` | — | — | DATA | No | Yes |
| `0x32ee2c` | CGarages::IsGarageClosed | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x872070` | — | — | INDIRECTION | No | Yes |
| `0x8b6278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::IsGarageClosed | CGarages | DATA | Yes | Yes |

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

