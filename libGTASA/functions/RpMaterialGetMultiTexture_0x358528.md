# Function: `RpMaterialGetMultiTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358528` |
| **Signature** | `RpMultiTexture * RpMaterialGetMultiTexture(RpMaterial * material, RwPlatformID platformID)` |
| **Return Type** | `RpMultiTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x358528` .. `0x358557` |

## Function Metadata

**Comment:**

multiTex.cpp:915
DWARF DIE: 79597
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358528
 * Signature: RpMultiTexture * RpMaterialGetMultiTexture(RpMaterial * material, RwPlatformID platformID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwPlatformID | RwPlatformID
 */

/* multiTex.cpp:915
   DWARF DIE: 79597
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMultiTexture * RpMaterialGetMultiTexture(RpMaterial *material,RwPlatformID platformID)

{
                    /* Unresolved local var: rpMultiTextureRegEntry * regEntry@[???] */
  if (RegEntries[platformID].pluginID != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: MultiTextureExt * ext@[???] */
    return *(RpMultiTexture **)
            ((long)&material->texture + (ulong)RegEntries[platformID].materialOffset);
  }
  return (RpMultiTexture *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358530` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x358534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x358534` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x358534` | **PTRADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x358534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x358538` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x358538` | **CBRANCH** | `` | `(ram, 0x358550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35853c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x358544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x358544` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x358544` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x358544` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x358544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x358548` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x358548` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x358548` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8)` | Integer addition |
| 16 | `0x358548` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 17 | `0x358548` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 18 | `0x35854c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x358550` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x358554` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| platformID | (register, 0x4008, 4) | ? | — | 3 | 18 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| platformID | RwPlatformID | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358528 | — |
| block_1 | BlockNode | B1 | 0x358550 | — |
| block_2 | BlockNode | B2 | 0x35853c | — |
| stmt_0 | StmtNode | assignment | 0x358530 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x358534 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x358534 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358534 | 3 |
| expr_7 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000001, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_8 | StmtNode | assignment | 0x358534 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x358538 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x358538 | 6 |
| expr_13 | ExprNode | None (ram, 0x358550, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x35853c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | load | 0x358544 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x358544 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x358544 | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x358544 | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000011, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x358544 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x358548 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x358548 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x358548 | 15 |
| expr_31 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x358548 | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000031, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x358548 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000069, 8) | — | — |
| stmt_36 | StmtNode | return | 0x35854c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x358550 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x358554 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358530 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x358534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x358534 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 3 | 0x358534 | (unique, 0x10000041, 8) = ptradd((unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 4 | 0x358534 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x4, 8) | inferred |
| 5 | 0x358538 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x358538 | if ((unique, 0x31500, 1)) goto (ram, 0x358550, 1) |  | (ram, 0x358550, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x35853c | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x358544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x358544 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x358544 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 11 | 0x358544 | (unique, 0x10000051, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 12 | 0x358544 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 13 | 0x358548 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x358548 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x358548 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (register, 0x4040, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8) | exact |
| 16 | 0x358548 | (unique, 0x10000061, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000031, 8) | inferred |
| 17 | 0x358548 | (unique, 0xe300, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xe300, 8) | (unique, 0x10000069, 8) | inferred |
| 18 | 0x35854c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x358550 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x358554 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x358528\n0x358538"]
    BB1["Block 1\n0x358550\n0x358554"]
    BB2["Block 2\n0x35853c\n0x35854c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358528 | 0x358538 | 0 | 2 |
| 1 | 0x358550 | 0x358554 | 1 | 0 |
| 2 | 0x35853c | 0x35854c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x358528\n0x35853b"]
    BB1["Block 1\n0x35853c\n0x35854f"]
    BB2["Block 2\n0x358550\n0x358557"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358528 | 0x35853b | 5 |
| 1 | 0x35853c | 0x35854f | 5 |
| 2 | 0x358550 | 0x358557 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | platformID | RwPlatformID |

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
| `0x867c18` | — | — | INDIRECTION | No | Yes |
| `0x88bc10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | RpMaterialGetMultiTexture | — | DATA | Yes | Yes |
