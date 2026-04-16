# Function: `RwTextureGetFindCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373adc` |
| **Signature** | `RwTextureCallBackFind RwTextureGetFindCallBack(void)` |
| **Return Type** | `typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x373adc` .. `0x373afb` |

## Function Metadata

**Comment:**

batextur.cpp:1302
DWARF DIE: f1f9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373adc
 * Signature: RwTextureCallBackFind RwTextureGetFindCallBack(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* batextur.cpp:1302
   DWARF DIE: f1f9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTextureCallBackFind RwTextureGetFindCallBack(void)

{
  return *(RwTextureCallBackFind *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x30);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373ae8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x373af4` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (unique, 0x10000000, 8)` | Integer addition |
| 2 | `0x373af4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x373af4` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 4 | `0x373af4` | **CAST** | `(unique, 0x10000008, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x373af4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 6 | `0x373af8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x373af8` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 8 | `0x373af8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373adc | — |
| stmt_0 | StmtNode | assignment | 0x373ae8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x373af4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x373af4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x373af4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373af4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x373af4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8) | — | — |
| stmt_12 | StmtNode | return | 0x373af8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373af8 | 7 |
| expr_15 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x373af8 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373ae8 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x373af4 | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (unique, 0x10000000, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (unique, 0x10000000, 8) | exact |
| 2 | 0x373af4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x373af4 | (unique, 0x10000000, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 4 | 0x373af4 | (unique, 0x10000008, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000008, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x373af4 | (unique, 0xc200, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8) | inferred |
| 6 | 0x373af8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x373af8 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 8 | 0x373af8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x373adc\n0x373af8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373adc | 0x373af8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x373adc\n0x373afb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373adc | 0x373afb | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureGetFindCallBack["RwTextureGetFindCallBack"]
    RwTextureGetFindCallBack_caller["RwTextureGetFindCallBack"]
    RwTextureGetFindCallBack_caller --> RwTextureGetFindCallBack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureGetFindCallBack` | `—` | `0x3249f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9435a8` | — | — | DATA | No | Yes |
| `0x3249fc` | RwTextureGetFindCallBack | — | COMPUTED_CALL | Yes | Yes |
| `0x868d38` | — | — | INDIRECTION | No | Yes |
| `0x88ff68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwTextureGetFindCallBack | — | DATA | Yes | Yes |
