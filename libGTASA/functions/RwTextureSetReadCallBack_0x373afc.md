# Function: `RwTextureSetReadCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373afc` |
| **Signature** | `RwBool RwTextureSetReadCallBack(RwTextureCallBackRead fpCallBack)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x373afc` .. `0x373b23` |

## Function Metadata

**Comment:**

batextur.cpp:1334
DWARF DIE: f1fbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373afc
 * Signature: RwBool RwTextureSetReadCallBack(RwTextureCallBackRead fpCallBack)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwTextureCallBackRead _func_RwTexture_ptr_RwChar_ptr_RwChar_ptr * | typedef RwTextureCallBackRead _func_RwTexture_ptr_RwChar_ptr_RwChar_ptr
 */

/* batextur.cpp:1334
   DWARF DIE: f1fbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwTextureSetReadCallBack(RwTextureCallBackRead fpCallBack)

{
  *(RwTextureCallBackRead *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x28) =
       fpCallBack;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373b08` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x373b1c` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (unique, 0x10000000, 8)` | Integer addition |
| 2 | `0x373b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3 | `0x373b1c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x373b1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x373b1c` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 6 | `0x373b1c` | **CAST** | `(unique, 0x10000008, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x373b1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 8 | `0x373b20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x373b20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x373b20` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 11 | `0x373b20` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fpCallBack | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fpCallBack | typedef RwTextureCallBackRead _func_RwTexture_ptr_RwChar_ptr_RwChar_ptr * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373afc | — |
| stmt_0 | StmtNode | assignment | 0x373b08 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x373b1c | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x373b1c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x373b1c | 3 |
| expr_7 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x373b1c | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x373b1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x373b1c | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373b1c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8) | — | — |
| stmt_16 | StmtNode | return | 0x373b20 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x373b20 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x373b20 | 10 |
| expr_21 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x373b20 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373b08 | (register, 0x4050, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4050, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x373b1c | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (unique, 0x10000000, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (unique, 0x10000000, 8) | exact |
| 2 | 0x373b1c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 3 | 0x373b1c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x13, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x13, 4) | inferred |
| 4 | 0x373b1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13, 4) | inferred |
| 5 | 0x373b1c | (unique, 0x10000000, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x10000000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 6 | 0x373b1c | (unique, 0x10000008, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000008, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x373b1c | (unique, 0xc200, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8) | inferred |
| 8 | 0x373b20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x373b20 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x373b20 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 11 | 0x373b20 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x373afc\n0x373b20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373afc | 0x373b20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x373afc\n0x373b23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373afc | 0x373b23 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fpCallBack | typedef RwTextureCallBackRead _func_R... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetReadCallBack["RwTextureSetReadCallBack"]
    RwTextureSetReadCallBack_caller["RwTextureSetReadCallBack"]
    RwTextureSetReadCallBack_caller --> RwTextureSetReadCallBack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureSetReadCallBack` | `—` | `0x32acb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946708` | — | — | DATA | No | Yes |
| `0x32acbc` | RwTextureSetReadCallBack | — | COMPUTED_CALL | Yes | Yes |
| `0x868d40` | — | — | INDIRECTION | No | Yes |
| `0x88ff80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwTextureSetReadCallBack | — | DATA | Yes | Yes |
