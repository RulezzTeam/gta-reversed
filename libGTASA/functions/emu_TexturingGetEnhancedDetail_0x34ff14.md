# Function: `emu_TexturingGetEnhancedDetail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ff14` |
| **Signature** | `GLboolean emu_TexturingGetEnhancedDetail(void)` |
| **Return Type** | `typedef GLboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x34ff14` .. `0x34ff27` |

## Function Metadata

**Comment:**

EmuTextureUsage.cpp:29
DWARF DIE: 53a18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ff14
 * Signature: GLboolean emu_TexturingGetEnhancedDetail(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuTextureUsage.cpp:29
   DWARF DIE: 53a18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLboolean emu_TexturingGetEnhancedDetail(void)

{
  return (byte)(curShaderStateFlags >> 0xb) & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ff20` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0x9944a8, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x34ff20` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000008, 1)` | Direct copy/assignment of a value |
| 2 | `0x34ff20` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x10000006, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x34ff24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x34ff24` | **SUBPIECE** | `(unique, 0x10000006, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x34ff24` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ff14 | — |
| stmt_0 | StmtNode | assignment | 0x34ff20 | 0 |
| expr_1 | ExprNode | (unique, 0x81900, 4) (ram, 0x9944a8, 4), (const, 0xb, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ff20 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (unique, 0x10000008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ff20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 1) (unique, 0x10000006, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | return | 0x34ff24 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34ff24 | 4 |
| expr_9 | ExprNode | (unique, 0x10000006, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ff24 | 5 |
| expr_11 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ff20 | (unique, 0x81900, 4) = int_right((ram, 0x9944a8, 4), (const, 0xb, 4)) | (unique, 0x81900, 4) | (ram, 0x9944a8, 4), (const, 0xb, 4) | inferred |
| 1 | 0x34ff20 | (register, 0x4000, 1) = copy((unique, 0x10000008, 1)) | (register, 0x4000, 1) | (unique, 0x10000008, 1) | inferred |
| 2 | 0x34ff20 | (unique, 0x10000008, 1) = int_and((unique, 0x10000006, 1), (const, 0x1, 1)) | (unique, 0x10000008, 1) | (unique, 0x10000006, 1), (const, 0x1, 1) | inferred |
| 3 | 0x34ff24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x34ff24 | (unique, 0x10000006, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000006, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 5 | 0x34ff24 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ff14\n0x34ff24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ff14 | 0x34ff24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ff14\n0x34ff27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ff14 | 0x34ff27 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867760` | — | — | INDIRECTION | No | Yes |
| `0x88a9f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_TexturingGetEnhancedDetail | — | DATA | Yes | Yes |
