# Function: `emu_TexturingGet4444Conversion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ffcc` |
| **Signature** | `GLboolean emu_TexturingGet4444Conversion(void)` |
| **Return Type** | `typedef GLboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x34ffcc` .. `0x34ffdb` |

## Function Metadata

**Comment:**

EmuTextureUsage.cpp:55
DWARF DIE: 53ab1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ffcc
 * Signature: GLboolean emu_TexturingGet4444Conversion(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuTextureUsage.cpp:55
   DWARF DIE: 53ab1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLboolean emu_TexturingGet4444Conversion(void)

{
  return emu_4444Conversion;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ffd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x34ffd8` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0x9521a9, 1)` | Direct copy/assignment of a value |
| 2 | `0x34ffd8` | **COPY** | `(ram, 0x9521a9, 1)` | `(ram, 0x9521a9, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ffcc | — |
| stmt_0 | StmtNode | return | 0x34ffd8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ffd8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x9521a9, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ffd8 | 2 |
| expr_5 | ExprNode | (ram, 0x9521a9, 1) (ram, 0x9521a9, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ffd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x34ffd8 | (register, 0x4000, 1) = copy((ram, 0x9521a9, 1)) | (register, 0x4000, 1) | (ram, 0x9521a9, 1) | inferred |
| 2 | 0x34ffd8 | (ram, 0x9521a9, 1) = copy((ram, 0x9521a9, 1)) | (ram, 0x9521a9, 1) | (ram, 0x9521a9, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ffcc\n0x34ffd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ffcc | 0x34ffd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ffcc\n0x34ffdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ffcc | 0x34ffdb | 4 |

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
| `0x867778` | — | — | INDIRECTION | No | Yes |
| `0x88aa48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | emu_TexturingGet4444Conversion | — | DATA | Yes | Yes |
