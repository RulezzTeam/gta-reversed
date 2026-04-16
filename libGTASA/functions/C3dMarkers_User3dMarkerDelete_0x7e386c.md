# Function: `User3dMarkerDelete`

> **Qualified Name:** `C3dMarkers::User3dMarkerDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e386c` |
| **Signature** | `void User3dMarkerDelete(Int32 n)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7e386c` .. `0x7e388b` |

## Function Metadata

**Comment:**

specialfx.cpp:204
DWARF DIE: 128e4a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e386c
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void User3dMarkerDelete(Int32 n)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* specialfx.cpp:204
   DWARF DIE: 128e4a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void C3dMarkers::User3dMarkerDelete(Int32 n)

{
  if ((uint)n < 5) {
    ms_user3dMarkers[n].bActive = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e3870` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000001d, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 1 | `0x7e3870` | **CBRANCH** | `` | `(ram, 0x7e3888, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e3870` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3 | `0x7e3880` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7e3884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000015, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x7e3884` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e3884` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0x70200, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7e3884` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7e3888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| n | (register, 0x4000, 4) | ? | — | 19 | 58 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e386c | — |
| block_1 | BlockNode | B1 | 0x7e3874 | — |
| block_2 | BlockNode | B2 | 0x7e3888 | — |
| stmt_0 | StmtNode | assignment | 0x7e3870 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000001d, 4), (const, 0x5, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7e3870 | 1 |
| expr_3 | ExprNode | None (ram, 0x7e3888, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e3870 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001d, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e3880 | 3 |
| expr_7 | ExprNode | (unique, 0x70200, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x7e3884 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000015, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e3884 | 5 |
| expr_11 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e3884 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x7e3884 | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x7e3888 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e3870 | (unique, 0x1d00, 1) = int_less((unique, 0x1000001d, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000001d, 4), (const, 0x5, 4) | inferred |
| 1 | 0x7e3870 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e3888, 1) |  | (ram, 0x7e3888, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x7e3870 | (unique, 0x1000001d, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000001d, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x7e3880 | (unique, 0x70200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x70200, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x7e3884 | *((unique, 0x10000015, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000015, 8), (const, 0x0, 1) | exact |
| 5 | 0x7e3884 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 6 | 0x7e3884 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0x70200, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0x70200, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x7e3884 | (unique, 0x10000015, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7e3888 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e386c\n0x7e3870"]
    BB1["Block 1\n0x7e3874\n0x7e3884"]
    BB2["Block 2\n0x7e3888\n0x7e3888"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e386c | 0x7e3870 | 0 | 2 |
| 1 | 0x7e3874 | 0x7e3884 | 1 | 1 |
| 2 | 0x7e3888 | 0x7e3888 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e386c\n0x7e3873"]
    BB1["Block 1\n0x7e3874\n0x7e3887"]
    BB2["Block 2\n0x7e3888\n0x7e388b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e386c | 0x7e3873 | 2 |
| 1 | 0x7e3874 | 0x7e3887 | 5 |
| 2 | 0x7e3888 | 0x7e388b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000015, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    User3dMarkerDelete["User3dMarkerDelete"]
    User3dMarkerDelete_caller["User3dMarkerDelete"]
    User3dMarkerDelete_caller --> User3dMarkerDelete
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `User3dMarkerDelete` | `C3dMarkers` | `0x31f590` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b78` | — | — | DATA | No | Yes |
| `0x31f59c` | C3dMarkers::User3dMarkerDelete | C3dMarkers | COMPUTED_CALL | Yes | Yes |
| `0x886b28` | — | — | INDIRECTION | No | Yes |
| `0x90c040` | — | — | DATA | No | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

