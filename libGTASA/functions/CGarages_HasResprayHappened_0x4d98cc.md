# Function: `HasResprayHappened`

> **Qualified Name:** `CGarages::HasResprayHappened`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d98cc` |
| **Signature** | `bool HasResprayHappened(Int16 NumGarage)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4d98cc` .. `0x4d98f7` |

## Function Metadata

**Comment:**

garages.cpp:4280
DWARF DIE: 5893fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d98cc
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool HasResprayHappened(Int16 NumGarage)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/garages.h/CGarageFlags
pack()
Structure CGarageFlags {
   0   UInt8:1(0)   1   bClosingEmpty  | /DWARF/garages.h/CGarageFlags
pack()
Structure CGarageFlags {
   0   UInt8:1(0)   1   bClosingEmpty   ""
   0   UInt8:1(1)   1   bDeActivated   ""
   0   UInt8:1(2)   1   bResprayHappened   ""
   0   UInt8:1(3)   1   bRotatyDoor   ""
   0   UInt8:1(4)   1   bInvertRotation   ""
   0   UInt8:1(5)   1   bLeaveCameraAlone   ""
   0   UInt8:1(6)   1   bShouldDoorsHaveCollision   ""
   0   UInt8:1(7)   1   bFreeResprays   ""
}
Length: 1 Alignment: 1
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4280
   DWARF DIE: 5893fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGarages::HasResprayHappened(Int16 NumGarage)

{
  CGarageFlags CVar1;
  
                    /* Unresolved local var: bool ReturnVal@[???] */
  CVar1 = aGarages[NumGarage].Flags;
  aGarages[NumGarage].Flags = (CGarageFlags)((byte)CVar1 & 0xfb);
  return (bool)((byte)CVar1 >> 2 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d98d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d98d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4d98e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x4d98e0` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d98e0` | **PTRADD** | `(unique, 0x1000003e, 8)` | `(unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4d98e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003e, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d98e8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000005f, 1)` | Direct copy/assignment of a value |
| 7 | `0x4d98e8` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(unique, 0x1000005e, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x4d98e8` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x4d98e8` | **CAST** | `(unique, 0x1000005e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x4d98e8` | **CAST** | `(unique, 0x1000005f, 1)` | `(unique, 0x1000000c, 1)` | Type cast without changing bit representation |
| 11 | `0x4d98ec` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000060, 1), (const, 0xfb, 1)` | Bitwise AND |
| 12 | `0x4d98ec` | **CAST** | `(unique, 0x10000060, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 13 | `0x4d98f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000061, 1)` | Store value to memory address |
| 14 | `0x4d98f0` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d98f0` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4d98f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004e, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d98f0` | **CAST** | `(unique, 0x10000061, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 18 | `0x4d98f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 9 | 67 | 58 |
| NumGarage | (register, 0x4000, 2) | ? | — | 63 | 64 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumGarage | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d98cc | — |
| stmt_0 | StmtNode | assignment | 0x4d98d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d98d4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | load | 0x4d98e0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d98e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d98e0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x1000000e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x4d98e0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003e, 8), (const, 0x52, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d98e8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (unique, 0x1000005f, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d98e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000004, 1) (unique, 0x1000005e, 1), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d98e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d98e8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d98e8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x1000000c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d98ec | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000060, 1), (const, 0xfb, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d98ec | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 1) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | store | 0x4d98f0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000061, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d98f0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d98f0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000001e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x4d98f0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004e, 8), (const, 0x52, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d98f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000061, 1) (unique, 0x74700, 1) | — | — |
| stmt_36 | StmtNode | return | 0x4d98f4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d98d4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x4d98d4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x4d98e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x4d98e0 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 4 | 0x4d98e0 | (unique, 0x1000003e, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x1000003e, 8) | (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 5 | 0x4d98e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003e, 8), (const, 0x52, 8) | inferred |
| 6 | 0x4d98e8 | (register, 0x4000, 1) = copy((unique, 0x1000005f, 1)) | (register, 0x4000, 1) | (unique, 0x1000005f, 1) | inferred |
| 7 | 0x4d98e8 | (unique, 0x10000004, 1) = int_right((unique, 0x1000005e, 1), (const, 0x2, 4)) | (unique, 0x10000004, 1) | (unique, 0x1000005e, 1), (const, 0x2, 4) | inferred |
| 8 | 0x4d98e8 | (unique, 0x1000000c, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x1000000c, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 9 | 0x4d98e8 | (unique, 0x1000005e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000005e, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x4d98e8 | (unique, 0x1000005f, 1) = cast((unique, 0x1000000c, 1)) | (unique, 0x1000005f, 1) | (unique, 0x1000000c, 1) | inferred |
| 11 | 0x4d98ec | (unique, 0x74700, 1) = int_and((unique, 0x10000060, 1), (const, 0xfb, 1)) | (unique, 0x74700, 1) | (unique, 0x10000060, 1), (const, 0xfb, 1) | inferred |
| 12 | 0x4d98ec | (unique, 0x10000060, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000060, 1) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x4d98f0 | *((unique, 0xbc00, 8)) = (unique, 0x10000061, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000061, 1) | exact |
| 14 | 0x4d98f0 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 15 | 0x4d98f0 | (unique, 0x1000004e, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 16 | 0x4d98f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004e, 8), (const, 0x52, 8) | inferred |
| 17 | 0x4d98f0 | (unique, 0x10000061, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000061, 1) | (unique, 0x74700, 1) | inferred |
| 18 | 0x4d98f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d98cc\n0x4d98f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d98cc | 0x4d98f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d98cc\n0x4d98f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d98cc | 0x4d98f7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumGarage | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872088` | — | — | INDIRECTION | No | Yes |
| `0x8b62c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::HasResprayHappened | CGarages | DATA | Yes | Yes |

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

