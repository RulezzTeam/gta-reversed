# Function: `RwTextureSetFindCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373ab4` |
| **Signature** | `RwBool RwTextureSetFindCallBack(RwTextureCallBackFind callBack)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x373ab4` .. `0x373adb` |

## Function Metadata

**Comment:**

batextur.cpp:1276
DWARF DIE: f1f81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373ab4
 * Signature: RwBool RwTextureSetFindCallBack(RwTextureCallBackFind callBack)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr * | typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr
 */

/* batextur.cpp:1276
   DWARF DIE: f1f81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwTextureSetFindCallBack(RwTextureCallBackFind callBack)

{
  *(RwTextureCallBackFind *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x30) = callBack;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373ac0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x373ad4` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (unique, 0x10000000, 8)` | Integer addition |
| 2 | `0x373ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3 | `0x373ad4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x373ad4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x373ad4` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 6 | `0x373ad4` | **CAST** | `(unique, 0x10000008, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x373ad4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 8 | `0x373ad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x373ad8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x373ad8` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 11 | `0x373ad8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| callBack | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| callBack | typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373ab4 | — |
| stmt_0 | StmtNode | assignment | 0x373ac0 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x373ad4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x373ad4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x373ad4 | 3 |
| expr_7 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x373ad4 | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x373ad4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x373ad4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373ad4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8) | — | — |
| stmt_16 | StmtNode | return | 0x373ad8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x373ad8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x373ad8 | 10 |
| expr_21 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x373ad8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373ac0 | (register, 0x4050, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4050, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x373ad4 | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (unique, 0x10000000, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (unique, 0x10000000, 8) | exact |
| 2 | 0x373ad4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 3 | 0x373ad4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x13, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x13, 4) | inferred |
| 4 | 0x373ad4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13, 4) | inferred |
| 5 | 0x373ad4 | (unique, 0x10000000, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x10000000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 6 | 0x373ad4 | (unique, 0x10000008, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000008, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x373ad4 | (unique, 0xc200, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8) | inferred |
| 8 | 0x373ad8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x373ad8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x373ad8 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 11 | 0x373ad8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x373ab4\n0x373ad8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373ab4 | 0x373ad8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x373ab4\n0x373adb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373ab4 | 0x373adb | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | callBack | typedef RwTextureCallBackFind _func_R... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetFindCallBack["RwTextureSetFindCallBack"]
    RwTextureSetFindCallBack_caller["RwTextureSetFindCallBack"]
    RwTextureSetFindCallBack_caller --> RwTextureSetFindCallBack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureSetFindCallBack` | `—` | `0x331970` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d68` | — | — | DATA | No | Yes |
| `0x33197c` | RwTextureSetFindCallBack | — | COMPUTED_CALL | Yes | Yes |
| `0x868d30` | — | — | INDIRECTION | No | Yes |
| `0x88ff50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwTextureSetFindCallBack | — | DATA | Yes | Yes |
