# Function: `GetNewUniquePickupIndex`

> **Qualified Name:** `CPickups::GetNewUniquePickupIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6860` |
| **Signature** | `int32 GetNewUniquePickupIndex(int32 ArrayIndex)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4e6860` .. `0x4e688f` |

## Function Metadata

**Comment:**

pickups.cpp:4203
DWARF DIE: 5c2523
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6860
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: int32 GetNewUniquePickupIndex(int32 ArrayIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:4203
   DWARF DIE: 5c2523
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CPickups::GetNewUniquePickupIndex(int32 ArrayIndex)

{
  ushort uVar1;
  
  uVar1 = 1;
  if (aPickUps[ArrayIndex].ReferenceIndex < 0xfffe) {
    uVar1 = aPickUps[ArrayIndex].ReferenceIndex + 1;
  }
                    /* Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
  aPickUps[ArrayIndex].ReferenceIndex = uVar1;
  return ArrayIndex | (uint)uVar1 << 0x10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6870` | **INT_SEXT** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e6870` | **INT_SEXT** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4e6874` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x4e6874` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e6874` | **PTRADD** | `(unique, 0x10000035, 8)` | `(unique, 0x10000005, 8), (unique, 0x10000055, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4e6874` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000035, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e6878` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 7 | `0x4e6880` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4e6880` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 9 | `0x4e6880` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4050, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4e6880` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 11 | `0x4e6884` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x10000000, 4), (const, 0x10, 4)` | Left bit shift |
| 12 | `0x4e6884` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 13 | `0x4e6884` | **INT_ZEXT** | `(unique, 0x10000000, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4e6888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 15 | `0x4e6888` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e6888` | **PTRADD** | `(unique, 0x10000045, 8)` | `(unique, 0x10000015, 8), (unique, 0x1000005d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4e6888` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000045, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e688c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x4e688c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3c500, 2) | ? | — | 33 | 62 | 29 |
| uVar1 | (unique, 0x3c500, 2) | ? | — | 59 | 60 | 1 |
| uVar1 | (register, 0x4050, 2) | ? | — | 60 | 61 | 1 |
| ArrayIndex | (register, 0x4000, 4) | ? | — | 29 | 75 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3c500, 2) | 0x4e6880 | INT_ZEXT@0x4e6884, STORE@0x4e6888 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6860 | — |
| block_1 | BlockNode | B1 | 0x4e6880 | — |
| block_2 | BlockNode | B2 | 0x4e6880 | — |
| stmt_0 | StmtNode | assignment | 0x4e6870 | 0 |
| expr_1 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e6870 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4e6874 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6874 | 3 |
| expr_7 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6874 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000005, 8), (unique, 0x10000055, 8), (co... | — | — |
| stmt_10 | StmtNode | assignment | 0x4e6874 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000035, 8), (const, 0x1e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6878 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x4e6880 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e6880 | 8 |
| expr_17 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e6880 | 9 |
| expr_19 | ExprNode | (unique, 0x3c500, 2) (register, 0x4050, 2), (unique, 0x3c500, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e6880 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 2) (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6884 | 11 |
| expr_23 | ExprNode | (unique, 0x7d00, 4) (unique, 0x10000000, 4), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e6884 | 12 |
| expr_25 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e6884 | 13 |
| expr_27 | ExprNode | (unique, 0x10000000, 4) (unique, 0x3c500, 2) | — | — |
| stmt_28 | StmtNode | store | 0x4e6888 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6888 | 15 |
| expr_31 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e6888 | 16 |
| expr_33 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000015, 8), (unique, 0x1000005d, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x4e6888 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000045, 8), (const, 0x1e, 8) | — | — |
| stmt_36 | StmtNode | return | 0x4e688c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e688c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6870 | (unique, 0x10000055, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000055, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4e6870 | (unique, 0x1000005d, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000005d, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4e6874 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x4e6874 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 4 | 0x4e6874 | (unique, 0x10000035, 8) = ptradd((unique, 0x10000005, 8), (unique, 0x10000055, 8), (const, 0x24, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000005, 8), (unique, 0x10000055, 8), (const, 0x24, 8) | inferred |
| 5 | 0x4e6874 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000035, 8), (const, 0x1e, 8) | inferred |
| 6 | 0x4e6878 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 7 | 0x4e6880 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 8 | 0x4e6880 | (unique, 0x3c500, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 9 | 0x4e6880 | (unique, 0x3c500, 2) = phi((register, 0x4050, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4050, 2), (unique, 0x3c500, 2) | inferred |
| 10 | 0x4e6880 | (register, 0x4050, 2) = copy((const, 0x1, 2)) | (register, 0x4050, 2) | (const, 0x1, 2) | inferred |
| 11 | 0x4e6884 | (unique, 0x7d00, 4) = int_left((unique, 0x10000000, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x10000000, 4), (const, 0x10, 4) | inferred |
| 12 | 0x4e6884 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 13 | 0x4e6884 | (unique, 0x10000000, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x10000000, 4) | (unique, 0x3c500, 2) | inferred |
| 14 | 0x4e6888 | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 15 | 0x4e6888 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 16 | 0x4e6888 | (unique, 0x10000045, 8) = ptradd((unique, 0x10000015, 8), (unique, 0x1000005d, 8), (const, 0x24, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000015, 8), (unique, 0x1000005d, 8), (const, 0x24, 8) | inferred |
| 17 | 0x4e6888 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000045, 8), (const, 0x1e, 8) | inferred |
| 18 | 0x4e688c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x4e688c | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6860\n0x4e6880"]
    BB1["Block 1\n0x4e6880\n0x4e6880"]
    BB2["Block 2\n0x4e6880\n0x4e688c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6860 | 0x4e6880 | 0 | 2 |
| 1 | 0x4e6880 | 0x4e6880 | 1 | 1 |
| 2 | 0x4e6880 | 0x4e688c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6860\n0x4e688f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6860 | 0x4e688f | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrayIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872580` | — | — | INDIRECTION | No | Yes |
| `0x8b76e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPickups::GetNewUniquePickupIndex | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

