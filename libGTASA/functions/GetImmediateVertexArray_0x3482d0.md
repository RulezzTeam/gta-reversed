# Function: `GetImmediateVertexArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3482d0` |
| **Signature** | `EmuTypeBuffer * GetImmediateVertexArray(void)` |
| **Return Type** | `EmuTypeBuffer *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3482d0` .. `0x3482db` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:54
DWARF DIE: 3d46f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3482d0
 * Signature: EmuTypeBuffer * GetImmediateVertexArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuImmRendering.cpp:54
   DWARF DIE: 3d46f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

EmuTypeBuffer * GetImmediateVertexArray(void)

{
  return (EmuTypeBuffer *)&Imm;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3482d4` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x9901d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3482d8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000000, 8)` | Return from current function |
| 2 | `0x3482d8` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3482d0 | — |
| stmt_0 | StmtNode | assignment | 0x3482d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x9901d8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3482d8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3482d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3482d4 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x9901d8, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x9901d8, 8) | inferred |
| 1 | 0x3482d8 | return (unique, 0x10000000, 8) |  | (const, 0x0, 8), (unique, 0x10000000, 8) | inferred |
| 2 | 0x3482d8 | (unique, 0x10000000, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3482d0\n0x3482d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3482d0 | 0x3482d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3482d0\n0x3482db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3482d0 | 0x3482db | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000000 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867270` | — | — | INDIRECTION | No | Yes |
| `0x8892b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | GetImmediateVertexArray | — | DATA | Yes | Yes |
