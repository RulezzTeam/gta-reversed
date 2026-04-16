# Function: `SetTrainSpeed`

> **Qualified Name:** `CTrain::SetTrainSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3b14` |
| **Signature** | `void SetTrainSpeed(CTrain * pTrain, float NewSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7a3b14` .. `0x7a3b37` |

## Function Metadata

**Comment:**

train.cpp:2561
DWARF DIE: 119af9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a3b14
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void SetTrainSpeed(CTrain * pTrain, float NewSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2561
   DWARF DIE: 119af9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTrain::SetTrainSpeed(CTrain *pTrain,float NewSpeed)

{
  pTrain->LinearSpeed = NewSpeed / 50.0;
  if ((*(byte *)&pTrain->m_nTrainFlags >> 6 & 1) == 0) {
    pTrain->LinearSpeed = -(NewSpeed / 50.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3b1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 1 | `0x7a3b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a3b1c` | **CAST** | `(unique, 0x1000001b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3 | `0x7a3b20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 4 | `0x7a3b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x7a3b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a3b28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7a3b28` | **CBRANCH** | `` | `(ram, 0x7a3b34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a3b28` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x7a3b28` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x7a3b2c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 11 | `0x7a3b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x7a3b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a3b34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewSpeed | (register, 0x5000, 4) | ? | — | 10 | 10 | 0 |
| pTrain | (register, 0x4000, 8) | ? | — | 41 | 43 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewSpeed | float | 1 |
| pTrain | CTrain * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a3b14 | — |
| block_1 | BlockNode | B1 | 0x7a3b2c | — |
| block_2 | BlockNode | B2 | 0x7a3b34 | — |
| stmt_0 | StmtNode | load | 0x7a3b1c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a3b1c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a3b1c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a3b20 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x7a3b24 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a3b24 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x75c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a3b28 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7a3b28 | 7 |
| expr_15 | ExprNode | None (ram, 0x7a3b34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a3b28 | 8 |
| expr_17 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a3b28 | 9 |
| expr_19 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a3b2c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x7a3b30 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a3b30 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x75c, 8) | — | — |
| stmt_26 | StmtNode | return | 0x7a3b34 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a3b1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 1 | 0x7a3b1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 2 | 0x7a3b1c | (unique, 0x1000001b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000001b, 8) | (unique, 0xbc00, 8) | inferred |
| 3 | 0x7a3b20 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 4 | 0x7a3b24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 5 | 0x7a3b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x75c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x75c, 8) | inferred |
| 6 | 0x7a3b28 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7a3b28 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a3b34, 1) |  | (ram, 0x7a3b34, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x7a3b28 | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 9 | 0x7a3b28 | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 10 | 0x7a3b2c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x7a3b30 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 12 | 0x7a3b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x75c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x75c, 8) | inferred |
| 13 | 0x7a3b34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b14\n0x7a3b28"]
    BB1["Block 1\n0x7a3b2c\n0x7a3b30"]
    BB2["Block 2\n0x7a3b34\n0x7a3b34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3b14 | 0x7a3b28 | 0 | 2 |
| 1 | 0x7a3b2c | 0x7a3b30 | 1 | 1 |
| 2 | 0x7a3b34 | 0x7a3b34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b14\n0x7a3b2b"]
    BB1["Block 1\n0x7a3b2c\n0x7a3b33"]
    BB2["Block 2\n0x7a3b34\n0x7a3b37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a3b14 | 0x7a3b2b | 6 |
| 1 | 0x7a3b2c | 0x7a3b33 | 2 |
| 2 | 0x7a3b34 | 0x7a3b37 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewSpeed | float |
| parameter | pTrain | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTrainSpeed["SetTrainSpeed"]
    SetTrainSpeed_caller["SetTrainSpeed"]
    SetTrainSpeed_caller --> SetTrainSpeed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTrainSpeed` | `CTrain` | `0x3263e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9442a0` | — | — | DATA | No | Yes |
| `0x3263ec` | CTrain::SetTrainSpeed | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x885698` | — | — | INDIRECTION | No | Yes |
| `0x906340` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83a000` | — | CTrain::SetTrainSpeed | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
