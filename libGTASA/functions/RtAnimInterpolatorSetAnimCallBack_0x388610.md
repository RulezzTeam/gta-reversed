# Function: `RtAnimInterpolatorSetAnimCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388610` |
| **Signature** | `void RtAnimInterpolatorSetAnimCallBack(RtAnimInterpolator * anim, RtAnimCallBack callBack, RwReal time, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x388610` .. `0x38861b` |

## Function Metadata

**Comment:**

rtanim.cpp:1097
DWARF DIE: 15af33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388610
 * Signature: void RtAnimInterpolatorSetAnimCallBack(RtAnimInterpolator * anim, RtAnimCallBack callBack, RwReal time, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: typedef RtAnimCallBack _func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr * | typedef RtAnimCallBack _func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: void * | void
 */

/* rtanim.cpp:1097
   DWARF DIE: 15af33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RtAnimInterpolatorSetAnimCallBack
               (RtAnimInterpolator *anim,RtAnimCallBack callBack,RwReal time,void *data)

{
  anim->animCallBackTime = time;
  anim->pAnimCallBack = callBack;
  anim->pAnimCallBackData = data;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x388610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x388614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x388614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 4 | `0x388614` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x388614` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x388618` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| anim | (register, 0x4000, 8) | ? | — | 10 | 12 | 2 |
| callBack | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
| time | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| data | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| anim | RtAnimInterpolator * | 1 |
| callBack | typedef RtAnimCallBack _func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr * | 1 |
| time | typedef RwReal float | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388610 | — |
| stmt_0 | StmtNode | store | 0x388610 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x388610 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x388614 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | store | 0x388614 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x388614 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x388614 | 5 |
| expr_11 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | return | 0x388618 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388610 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x388610 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x388614 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 3 | 0x388614 | *((unique, 0x74100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | exact |
| 4 | 0x388614 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x388614 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x388618 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x388610\n0x388618"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388610 | 0x388618 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x388610\n0x38861b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388610 | 0x38861b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | anim | RtAnimInterpolator * |
| parameter | callBack | typedef RtAnimCallBack _func_RtAnimIn... |
| parameter | time | typedef RwReal float |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869a08` | — | — | INDIRECTION | No | Yes |
| `0x893150` | — | — | DATA | No | Yes |
