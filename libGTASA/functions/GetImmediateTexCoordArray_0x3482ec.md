# Function: `GetImmediateTexCoordArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3482ec` |
| **Signature** | `EmuTypeBuffer * GetImmediateTexCoordArray(void)` |
| **Return Type** | `EmuTypeBuffer *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3482ec` .. `0x3482fb` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:62
DWARF DIE: 3d4a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3482ec
 * Signature: EmuTypeBuffer * GetImmediateTexCoordArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuImmRendering.cpp:62
   DWARF DIE: 3d4a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

EmuTypeBuffer * GetImmediateTexCoordArray(void)

{
  return (EmuTypeBuffer *)((long)&Imm.field_0 + 0x20);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3482f4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9901d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3482f4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3482f4` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (const, 0x20, 8)` | Integer addition |
| 3 | `0x3482f4` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x3482f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 5 | `0x3482f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3482ec | — |
| stmt_0 | StmtNode | assignment | 0x3482f4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9901d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3482f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3482f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3482f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3482f4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000020, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3482f8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3482f4 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9901d8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9901d8, 8) | inferred |
| 1 | 0x3482f4 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3482f4 | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (const, 0x20, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (const, 0x20, 8) | exact |
| 3 | 0x3482f4 | (unique, 0x10000018, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x3482f4 | (register, 0x4000, 8) = cast((unique, 0x10000020, 8)) | (register, 0x4000, 8) | (unique, 0x10000020, 8) | inferred |
| 5 | 0x3482f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3482ec\n0x3482f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3482ec | 0x3482f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3482ec\n0x3482fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3482ec | 0x3482fb | 4 |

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
| `0x867280` | — | — | INDIRECTION | No | Yes |
| `0x8892e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | GetImmediateTexCoordArray | — | DATA | Yes | Yes |
