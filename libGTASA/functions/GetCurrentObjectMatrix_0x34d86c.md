# Function: `GetCurrentObjectMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d86c` |
| **Signature** | `RQMatrix * GetCurrentObjectMatrix(void)` |
| **Return Type** | `RQMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x34d86c` .. `0x34d887` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:63
DWARF DIE: 47a00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d86c
 * Signature: RQMatrix * GetCurrentObjectMatrix(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuMatrices.cpp:63
   DWARF DIE: 47a00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RQMatrix * GetCurrentObjectMatrix(void)

{
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  return ModelViewStack.mat + ModelViewStack.curDepth;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d878` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99099c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x34d880` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x99077c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x34d880` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x34d880` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34d884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 5 | `0x34d884` | **COPY** | `(ram, 0x99099c, 4)` | `(ram, 0x99099c, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x34d86c | — |
| stmt_0 | StmtNode | assignment | 0x34d878 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99099c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34d880 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x99077c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d880 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d880 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000008, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_8 | StmtNode | return | 0x34d884 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34d884 | 5 |
| expr_11 | ExprNode | (ram, 0x99099c, 4) (ram, 0x99099c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d878 | (register, 0x4048, 8) = int_sext((ram, 0x99099c, 4)) | (register, 0x4048, 8) | (ram, 0x99099c, 4) | inferred |
| 1 | 0x34d880 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x99077c, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x99077c, 8) | inferred |
| 2 | 0x34d880 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x34d880 | (register, 0x4000, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (register, 0x4000, 8) | (unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 4 | 0x34d884 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x34d884 | (ram, 0x99099c, 4) = copy((ram, 0x99099c, 4)) | (ram, 0x99099c, 4) | (ram, 0x99099c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d86c\n0x34d884"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d86c | 0x34d884 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d86c\n0x34d887"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d86c | 0x34d887 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentObjectMatrix["GetCurrentObjectMatrix"]
    GetCurrentObjectMatrix_caller["GetCurrentObjectMatrix"]
    GetCurrentObjectMatrix_caller --> GetCurrentObjectMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentObjectMatrix` | `—` | `0x322a90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425f8` | — | — | DATA | No | Yes |
| `0x322a9c` | GetCurrentObjectMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x8675d0` | — | — | INDIRECTION | No | Yes |
| `0x88a408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | GetCurrentObjectMatrix | — | DATA | Yes | Yes |
