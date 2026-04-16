# Function: `RpWorldSetSectorRenderCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c66f4` |
| **Signature** | `RpWorld * RpWorldSetSectorRenderCallBack(RpWorld * world, RpWorldSectorCallBackRender fpCallBack)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3c66f4` .. `0x3c670b` |

## Function Metadata

**Comment:**

baworld.cpp:1847
DWARF DIE: 1cbf11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c66f4
 * Signature: RpWorld * RpWorldSetSectorRenderCallBack(RpWorld * world, RpWorldSectorCallBackRender fpCallBack)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined * | undefined
 * TYPE: RpWorld * | RpWorld
 * TYPE: typedef RpWorldSectorCallBackRender _func_RpWorldSector_ptr_RpWorldSector_ptr * | typedef RpWorldSectorCallBackRender _func_RpWorldSector_ptr_RpWorldSector_ptr
 */

/* baworld.cpp:1847
   DWARF DIE: 1cbf11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpWorld * RpWorldSetSectorRenderCallBack(RpWorld *world,RpWorldSectorCallBackRender fpCallBack)

{
  code *pcVar1;
  
  pcVar1 = _rpSectorDefaultRenderCallBack;
  if (fpCallBack != (RpWorldSectorCallBackRender)0x0) {
    pcVar1 = fpCallBack;
  }
  world->renderCallBack = pcVar1;
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c66f8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x3c5abc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3c66fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3c6700` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3c6700` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x10000011, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x3c6700` | **COPY** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c6704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 6 | `0x3c6704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c6708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 18 | 21 | 3 |
| pcVar1 | (unique, 0x10000011, 8) | ? | — | 21 | 25 | 4 |
| pcVar1 | (register, 0x4040, 8) | ? | — | 2 | 21 | 19 |
| world | (register, 0x4000, 8) | ? | — | 20 | 24 | 4 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 8 | 25 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| fpCallBack | typedef RpWorldSectorCallBackRender _func_RpWorldSector_ptr_RpWorldSector_ptr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | 0x3c6700 | STORE@0x3c6704 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c66f4 | — |
| block_1 | BlockNode | B1 | 0x3c6700 | — |
| block_2 | BlockNode | B2 | 0x3c6700 | — |
| stmt_0 | StmtNode | assignment | 0x3c66f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x3c5abc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c66fc | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3c6700 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c6700 | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c6700 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3c6704 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c6704 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3c6708 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c66f8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x3c5abc, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x3c5abc, 8) | inferred |
| 1 | 0x3c66fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c6700 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x3c6700 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x10000011, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x10000011, 8) | inferred |
| 4 | 0x3c6700 | (unique, 0x10000011, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x3c6704 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 6 | 0x3c6704 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 7 | 0x3c6708 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c66f4\n0x3c6700"]
    BB1["Block 1\n0x3c6700\n0x3c6700"]
    BB2["Block 2\n0x3c6700\n0x3c6708"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c66f4 | 0x3c6700 | 0 | 2 |
| 1 | 0x3c6700 | 0x3c6700 | 1 | 1 |
| 2 | 0x3c6700 | 0x3c6708 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c66f4\n0x3c670b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c66f4 | 0x3c670b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | fpCallBack | typedef RpWorldSectorCallBackRender _... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSetSectorRenderCallBack["RpWorldSetSectorRenderCallBack"]
    RpWorldSetSectorRenderCallBack_caller["RpWorldSetSectorRenderCallBack"]
    RpWorldSetSectorRenderCallBack_caller --> RpWorldSetSectorRenderCallBack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldSetSectorRenderCallBack` | `—` | `0x324740` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943450` | — | — | DATA | No | Yes |
| `0x32474c` | RpWorldSetSectorRenderCallBack | — | COMPUTED_CALL | Yes | Yes |
| `0x86b388` | — | — | INDIRECTION | No | Yes |
| `0x8998a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | RpWorldSetSectorRenderCallBack | — | DATA | Yes | Yes |
