# Function: `GetCurrentProjectionMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d8a4` |
| **Signature** | `RQMatrix * GetCurrentProjectionMatrix(void)` |
| **Return Type** | `RQMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x34d8a4` .. `0x34d8bf` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:71
DWARF DIE: 47a76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d8a4
 * Signature: RQMatrix * GetCurrentProjectionMatrix(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuMatrices.cpp:71
   DWARF DIE: 47a76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RQMatrix * GetCurrentProjectionMatrix(void)

{
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  return ProjectionStack.mat + ProjectionStack.curDepth;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d8b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x990de4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x34d8b8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x990bc4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x34d8b8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x34d8b8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34d8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 5 | `0x34d8bc` | **COPY** | `(ram, 0x990de4, 4)` | `(ram, 0x990de4, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x34d8a4 | — |
| stmt_0 | StmtNode | assignment | 0x34d8b0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x990de4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34d8b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x990bc4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d8b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d8b8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000008, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_8 | StmtNode | return | 0x34d8bc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34d8bc | 5 |
| expr_11 | ExprNode | (ram, 0x990de4, 4) (ram, 0x990de4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d8b0 | (register, 0x4048, 8) = int_sext((ram, 0x990de4, 4)) | (register, 0x4048, 8) | (ram, 0x990de4, 4) | inferred |
| 1 | 0x34d8b8 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x990bc4, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x990bc4, 8) | inferred |
| 2 | 0x34d8b8 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x34d8b8 | (register, 0x4000, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (register, 0x4000, 8) | (unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 4 | 0x34d8bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x34d8bc | (ram, 0x990de4, 4) = copy((ram, 0x990de4, 4)) | (ram, 0x990de4, 4) | (ram, 0x990de4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d8a4\n0x34d8bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d8a4 | 0x34d8bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d8a4\n0x34d8bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d8a4 | 0x34d8bf | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentProjectionMatrix["GetCurrentProjectionMatrix"]
    GetCurrentProjectionMatrix_caller["GetCurrentProjectionMatrix"]
    GetCurrentProjectionMatrix_caller --> GetCurrentProjectionMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentProjectionMatrix` | `—` | `0x322e80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9427f0` | — | — | DATA | No | Yes |
| `0x322e8c` | GetCurrentProjectionMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x8675e0` | — | — | INDIRECTION | No | Yes |
| `0x88a438` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | GetCurrentProjectionMatrix | — | DATA | Yes | Yes |
