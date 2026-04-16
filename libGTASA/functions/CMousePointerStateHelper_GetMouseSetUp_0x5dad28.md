# Function: `GetMouseSetUp`

> **Qualified Name:** `CMousePointerStateHelper::GetMouseSetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dad28` |
| **Signature** | `CMouseControllerState GetMouseSetUp(CMouseControllerState * __return_storage_ptr__, CMousePointerStateHelper * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMousePointerStateHelper` |
| **Class** | `CMousePointerStateHelper` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5dad28` .. `0x5dad3f` |

## Function Metadata

**Comment:**

Pad.cpp:412
DWARF DIE: a0b1d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CMouseControllerState GetMouseSetUp(CMousePointerStateHelper * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dad28
 * Qualified namespace: CMousePointerStateHelper
 * Class / struct (namespace): CMousePointerStateHelper
 * Signature: CMouseControllerState GetMouseSetUp(CMouseControllerState * __return_storage_ptr__, CMousePointerStateHelper * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMouseControllerState * | CMouseControllerState
 * TYPE: CMousePointerStateHelper * | CMousePointerStateHelper
 */

/* Pad.cpp:412
   DWARF DIE: a0b1d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CMouseControllerState GetMouseSetUp(CMousePointerStateHelper * this) */

void __thiscall
CMousePointerStateHelper::GetMouseSetUp
          (CMouseControllerState *__return_storage_ptr__,CMousePointerStateHelper *this)

{
                    /* Unresolved local var: CMouseControllerState
                       MouseStuffSupported@[DW_OP_breg8(x8): 0]
                       Begin: inline void CMouseControllerState(CMouseControllerState * this) */
  __return_storage_ptr__->m_fWheelMoved = 0.0;
  (__return_storage_ptr__->m_AmountMoved).x = 0.0;
  (__return_storage_ptr__->m_AmountMoved).y = 0.0;
  __return_storage_ptr__->m_bLeftButton = '\0';
  __return_storage_ptr__->m_bRightButton = '\0';
  __return_storage_ptr__->m_bMiddleButton = '\0';
  __return_storage_ptr__->m_bWheelMovedUp = '\0';
  __return_storage_ptr__->m_bMsSecondXButton = '\0';
  __return_storage_ptr__->m_bWheelMovedDown = '\0';
  __return_storage_ptr__->m_bMsFirstXButton = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dad28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5dad28` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dad28` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5dad28` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5dad28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x5dad2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x5dad2c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5dad2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5dad30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x5dad30` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dad30` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5dad30` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5dad30` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5dad30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x5dad30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x5dad30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x5dad34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x5dad34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5dad38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x5dad38` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dad38` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dad38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x5dad3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 22 | 39 | 17 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __return_storage_ptr__ | CMouseControllerState * | 1 |
| this | CMousePointerStateHelper * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dad28 | — |
| stmt_0 | StmtNode | store | 0x5dad28 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dad28 | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dad28 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dad28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5dad28 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x5dad2c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dad2c | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dad2c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5dad30 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dad30 | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dad30 | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dad30 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dad30 | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5dad30 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x5dad30 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x5dad30 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x5dad34 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dad34 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5dad38 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dad38 | 19 |
| expr_39 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dad38 | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5dad38 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5dad3c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dad28 | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 1 | 0x5dad28 | (unique, 0x10000030, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5dad28 | (unique, 0x10000038, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 3 | 0x5dad28 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5dad28 | *((unique, 0x10000040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | exact |
| 5 | 0x5dad2c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x5dad2c | (unique, 0x10000008, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 7 | 0x5dad2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5dad30 | *((unique, 0x10000048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | exact |
| 9 | 0x5dad30 | (unique, 0x10000048, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5dad30 | (unique, 0x10000050, 8) = ptrsub((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 11 | 0x5dad30 | (unique, 0x10000058, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 12 | 0x5dad30 | (unique, 0x10000060, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 13 | 0x5dad30 | *((unique, 0x10000050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | exact |
| 14 | 0x5dad30 | *((unique, 0x10000058, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | exact |
| 15 | 0x5dad30 | *((unique, 0x10000060, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | exact |
| 16 | 0x5dad34 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 17 | 0x5dad34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 18 | 0x5dad38 | *((unique, 0x10000068, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | exact |
| 19 | 0x5dad38 | (unique, 0x10000068, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5dad38 | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 21 | 0x5dad38 | *((unique, 0x10000070, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | exact |
| 22 | 0x5dad3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dad28\n0x5dad3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dad28 | 0x5dad3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dad28\n0x5dad3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dad28 | 0x5dad3f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __return_storage_ptr__ | CMouseControllerState * |
| parameter | this | CMousePointerStateHelper * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetMouseSetUp["GetMouseSetUp"]
    GetMouseSetUp_caller["GetMouseSetUp"]
    GetMouseSetUp_caller --> GetMouseSetUp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMouseSetUp` | `CMousePointerStateHelper` | `0x329070` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9458e8` | — | — | DATA | No | Yes |
| `0x32907c` | CMousePointerStateHelper::GetMouseSetUp | CMousePointerStateHelper | COMPUTED_CALL | Yes | Yes |
| `0x8789f8` | — | — | INDIRECTION | No | Yes |
| `0x8d08c0` | — | — | DATA | No | Yes |

## Class Context: `CMousePointerStateHelper`

```mermaid
classDiagram
    class CMousePointerStateHelper {
        bool m_bLeftAndRightInverted
        bool m_bUpAndDownInverted
        GetMouseSetUp()
        GetMouseSetUp()
    }
    note "No inheritance relations found"
```

