# Function: `GetMapRegionPlateDesign`

> **Qualified Name:** `CCustomCarPlateMgr::GetMapRegionPlateDesign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8a8c` |
| **Signature** | `uint8 GetMapRegionPlateDesign(void)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7c8a8c` .. `0x7c8abf` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:607
DWARF DIE: 1219cc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c8a8c
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: uint8 GetMapRegionPlateDesign(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* CustomCarPlateMgr.cpp:607
   DWARF DIE: 1219cc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint8 CCustomCarPlateMgr::GetMapRegionPlateDesign(void)

{
                    /* Unresolved local var: uint8 plateDesign@[???] */
  if ((int)CWeather::WeatherRegion - 1U < 4) {
    return (uint8)(0x1010002 >> (ulong)(((int)CWeather::WeatherRegion - 1U) * 8 & 0x1f));
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8a98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x7c8a98` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xe216f6, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7c8aa0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 3 | `0x7c8aa0` | **CBRANCH** | `` | `(ram, 0x7c8ab8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7c8aa8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Integer multiplication |
| 5 | `0x7c8ab0` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x7c8ab0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7c8ab0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1010002, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x7c8ab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x7c8ab4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7c8ab4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 11 | `0x7c8abc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x7c8abc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x7c8abc` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c8a8c | — |
| block_1 | BlockNode | B1 | 0x7c8ab8 | — |
| block_2 | BlockNode | B2 | 0x7c8aa4 | — |
| stmt_0 | StmtNode | assignment | 0x7c8a98 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c8a98 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (ram, 0xe216f6, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c8aa0 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7c8aa0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7c8ab8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c8aa8 | 4 |
| expr_9 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c8ab0 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c8ab0 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c8ab0 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (const, 0x1010002, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | return | 0x7c8ab4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c8ab4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c8ab4 | 10 |
| expr_21 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |
| stmt_22 | StmtNode | return | 0x7c8abc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c8abc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c8abc | 13 |
| expr_27 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c8a98 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 1 | 0x7c8a98 | (register, 0x4040, 4) = int_sext((ram, 0xe216f6, 2)) | (register, 0x4040, 4) | (ram, 0xe216f6, 2) | inferred |
| 2 | 0x7c8aa0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 3 | 0x7c8aa0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7c8ab8, 1) |  | (ram, 0x7c8ab8, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x7c8aa8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 5 | 0x7c8ab0 | (unique, 0x50000, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x7c8ab0 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x7c8ab0 | (unique, 0x50400, 4) = int_right((const, 0x1010002, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x1010002, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x7c8ab4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x7c8ab4 | (register, 0x4000, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7c8ab4 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 11 | 0x7c8abc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x7c8abc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x7c8abc | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8a8c\n0x7c8aa0"]
    BB1["Block 1\n0x7c8ab8\n0x7c8abc"]
    BB2["Block 2\n0x7c8aa4\n0x7c8ab4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8a8c | 0x7c8aa0 | 0 | 2 |
| 1 | 0x7c8ab8 | 0x7c8abc | 1 | 0 |
| 2 | 0x7c8aa4 | 0x7c8ab4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8a8c\n0x7c8aa3"]
    BB1["Block 1\n0x7c8aa4\n0x7c8ab7"]
    BB2["Block 2\n0x7c8ab8\n0x7c8abf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c8a8c | 0x7c8aa3 | 6 |
| 1 | 0x7c8aa4 | 0x7c8ab7 | 5 |
| 2 | 0x7c8ab8 | 0x7c8abf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8861d0` | — | — | INDIRECTION | No | Yes |
| `0x9095e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CCustomCarPlateMgr::GetMapRegionPlateDesign | CCustomCarPlateMgr | DATA | Yes | Yes |

## Class Context: `CCustomCarPlateMgr`

```mermaid
classDiagram
    class CCustomCarPlateMgr {
        undefined ?
        GeneratePlateText()
        SetupClumpAfterVehicleUpgrade()
        CreatePlateTexture()
        SetupClump()
        Initialise()
    }
    note "No inheritance relations found"
```

