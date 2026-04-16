# Function: `GetImmediateNormalArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3482fc` |
| **Signature** | `EmuTypeBuffer * GetImmediateNormalArray(void)` |
| **Return Type** | `EmuTypeBuffer *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3482fc` .. `0x34830b` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:66
DWARF DIE: 3d4c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3482fc
 * Signature: EmuTypeBuffer * GetImmediateNormalArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuImmRendering.cpp:66
   DWARF DIE: 3d4c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

EmuTypeBuffer * GetImmediateNormalArray(void)

{
  return (EmuTypeBuffer *)((long)&Imm.field_0 + 0x40);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x348304` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9901d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x348304` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x348304` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (const, 0x40, 8)` | Integer addition |
| 3 | `0x348304` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x348304` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 5 | `0x348308` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3482fc | — |
| stmt_0 | StmtNode | assignment | 0x348304 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9901d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x348304 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x348304 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x348304 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x348304 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000020, 8) | — | — |
| stmt_10 | StmtNode | return | 0x348308 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x348304 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9901d8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9901d8, 8) | inferred |
| 1 | 0x348304 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x348304 | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (const, 0x40, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (const, 0x40, 8) | exact |
| 3 | 0x348304 | (unique, 0x10000018, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x348304 | (register, 0x4000, 8) = cast((unique, 0x10000020, 8)) | (register, 0x4000, 8) | (unique, 0x10000020, 8) | inferred |
| 5 | 0x348308 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3482fc\n0x348308"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3482fc | 0x348308 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3482fc\n0x34830b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3482fc | 0x34830b | 4 |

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
| `0x867288` | — | — | INDIRECTION | No | Yes |
| `0x889300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | GetImmediateNormalArray | — | DATA | Yes | Yes |
