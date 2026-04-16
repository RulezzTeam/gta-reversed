# Function: `_rwOpenGLInvalidateRStateCachedTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x340484` |
| **Signature** | `void _rwOpenGLInvalidateRStateCachedTexture(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x340484` .. `0x34049b` |

## Function Metadata

**Comment:**

barstate.cpp:291
DWARF DIE: 1cc42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x340484
 * Signature: void _rwOpenGLInvalidateRStateCachedTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* barstate.cpp:291
   DWARF DIE: 1cc42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwOpenGLInvalidateRStateCachedTexture(void)

{
  RenderState.texRaster[RenderState.activeTexUnit] = (RwRaster *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x340490` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x340494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x340494` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x340494` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x340494` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x340498` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x340498` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 7 | `0x340498` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x340484 | — |
| stmt_0 | StmtNode | assignment | 0x340490 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x990124, 1) | — | — |
| stmt_2 | StmtNode | store | 0x340494 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x340494 | 2 |
| expr_5 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x13, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x340494 | 3 |
| expr_7 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x340494 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (ram, 0x990128, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | return | 0x340498 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x340498 | 6 |
| expr_13 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x340498 | 7 |
| expr_15 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x340490 | (register, 0x4040, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4040, 8) | (ram, 0x990124, 1) | inferred |
| 1 | 0x340494 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 2 | 0x340494 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x13, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x13, 4) | inferred |
| 3 | 0x340494 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x13, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x13, 4) | inferred |
| 4 | 0x340494 | (unique, 0xe300, 8) = ptradd((ram, 0x990128, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x990128, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x340498 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x340498 | (ram, 0x990124, 1) = copy((ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1) | inferred |
| 7 | 0x340498 | (ram, 0x990128, 8) = copy((ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x340484\n0x340498"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x340484 | 0x340498 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x340484\n0x34049b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x340484 | 0x34049b | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866fa8` | — | — | INDIRECTION | No | Yes |
| `0x888858` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x990000` | — | _rwOpenGLInvalidateRStateCachedTexture | — | DATA | Yes | Yes |
