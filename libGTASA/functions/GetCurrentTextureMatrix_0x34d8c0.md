# Function: `GetCurrentTextureMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d8c0` |
| **Signature** | `RQMatrix * GetCurrentTextureMatrix(void)` |
| **Return Type** | `RQMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x34d8c0` .. `0x34d8db` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:75
DWARF DIE: 47ab1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d8c0
 * Signature: RQMatrix * GetCurrentTextureMatrix(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuMatrices.cpp:75
   DWARF DIE: 47ab1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RQMatrix * GetCurrentTextureMatrix(void)

{
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  return TextureStack.mat + TextureStack.curDepth;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d8cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x991008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x34d8d4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x990de8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x34d8d4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x34d8d4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34d8d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 5 | `0x34d8d8` | **COPY** | `(ram, 0x991008, 4)` | `(ram, 0x991008, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d8c0 | — |
| stmt_0 | StmtNode | assignment | 0x34d8cc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x991008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34d8d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x990de8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d8d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d8d4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000008, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_8 | StmtNode | return | 0x34d8d8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34d8d8 | 5 |
| expr_11 | ExprNode | (ram, 0x991008, 4) (ram, 0x991008, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d8cc | (register, 0x4048, 8) = int_sext((ram, 0x991008, 4)) | (register, 0x4048, 8) | (ram, 0x991008, 4) | inferred |
| 1 | 0x34d8d4 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x990de8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x990de8, 8) | inferred |
| 2 | 0x34d8d4 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x34d8d4 | (register, 0x4000, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (register, 0x4000, 8) | (unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 4 | 0x34d8d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x34d8d8 | (ram, 0x991008, 4) = copy((ram, 0x991008, 4)) | (ram, 0x991008, 4) | (ram, 0x991008, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d8c0\n0x34d8d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d8c0 | 0x34d8d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d8c0\n0x34d8db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d8c0 | 0x34d8db | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentTextureMatrix["GetCurrentTextureMatrix"]
    GetCurrentTextureMatrix_caller["GetCurrentTextureMatrix"]
    GetCurrentTextureMatrix_caller --> GetCurrentTextureMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentTextureMatrix` | `—` | `0x320130` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941148` | — | — | DATA | No | Yes |
| `0x32013c` | GetCurrentTextureMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x8675e8` | — | — | INDIRECTION | No | Yes |
| `0x88a450` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | GetCurrentTextureMatrix | — | DATA | Yes | Yes |
