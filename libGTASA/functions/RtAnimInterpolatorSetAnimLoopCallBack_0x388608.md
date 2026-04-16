# Function: `RtAnimInterpolatorSetAnimLoopCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388608` |
| **Signature** | `void RtAnimInterpolatorSetAnimLoopCallBack(RtAnimInterpolator * anim, RtAnimCallBack callBack, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x388608` .. `0x38860f` |

## Function Metadata

**Comment:**

rtanim.cpp:1066
DWARF DIE: 15aeee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388608
 * Signature: void RtAnimInterpolatorSetAnimLoopCallBack(RtAnimInterpolator * anim, RtAnimCallBack callBack, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: typedef RtAnimCallBack _func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr * | typedef RtAnimCallBack _func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr
 * TYPE: void * | void
 */

/* rtanim.cpp:1066
   DWARF DIE: 15aeee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RtAnimInterpolatorSetAnimLoopCallBack
               (RtAnimInterpolator *anim,RtAnimCallBack callBack,void *data)

{
  anim->pAnimLoopCallBack = callBack;
  anim->pAnimLoopCallBackData = data;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x388608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 2 | `0x388608` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x388608` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38860c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| anim | (register, 0x4000, 8) | ? | — | 8 | 9 | 1 |
| callBack | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| data | (register, 0x4010, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| anim | RtAnimInterpolator * | 1 |
| callBack | typedef RtAnimCallBack _func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388608 | — |
| stmt_0 | StmtNode | store | 0x388608 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | store | 0x388608 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x388608 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x388608 | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | return | 0x38860c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388608 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 1 | 0x388608 | *((unique, 0x74100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | exact |
| 2 | 0x388608 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x388608 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x38860c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x388608\n0x38860c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388608 | 0x38860c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x388608\n0x38860f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388608 | 0x38860f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | anim | RtAnimInterpolator * |
| parameter | callBack | typedef RtAnimCallBack _func_RtAnimIn... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869a00` | — | — | INDIRECTION | No | Yes |
| `0x893138` | — | — | DATA | No | Yes |
