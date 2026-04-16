# Function: `_rwRenderPipelineOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3768a4` |
| **Signature** | `void * _rwRenderPipelineOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3768a4` .. `0x3768d7` |

## Function Metadata

**Comment:**

bapipe.cpp:124
DWARF DIE: fa0bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3768a4
 * Signature: void * _rwRenderPipelineOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxPipelineOpen @ 0x322cd0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* bapipe.cpp:124
   DWARF DIE: fa0bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwRenderPipelineOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  void *pvVar1;
  RwBool RVar2;
  
  _rxPipelineGlobalsOffset = offset;
  RVar2 = _rxPipelineOpen();
  pvVar1 = (void *)0x0;
  if (RVar2 != 0) {
    pvVar1 = instance;
  }
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3768c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322cd0, 8)` | Direct function call |
| 1 | `0x3768c0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(unique, 0x1000001e, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3768c0` | **COPY** | `(unique, 0x1000001e, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 3 | `0x3768c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3768cc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3768cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3768cc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 7 | `0x3768cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000000e, 8), (unique, 0x10000016, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3768cc` | **COPY** | `(unique, 0x1000000e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 9 | `0x3768cc` | **COPY** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x3768d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x3768d4` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| pvVar1 | (unique, 0x3b500, 8) | ? | — | 44 | 55 | 11 |
| pvVar1 | (unique, 0x1000000e, 8) | ? | — | 55 | 88 | 33 |
| pvVar1 | (unique, 0x10000016, 8) | ? | — | 55 | 89 | 34 |
| instance | (register, 0x4000, 8) | ? | — | 89 | 89 | 0 |
| RVar2 | (register, 0x4000, 4) | ? | — | 23 | 35 | 12 |
| offset | (register, 0x4008, 4) | ? | — | 90 | 90 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar1 | (unique, 0x3b500, 8) | 0x3768cc | COPY@0x3768cc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 10

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3768a4 | — |
| block_1 | BlockNode | B1 | 0x3768cc | — |
| block_2 | BlockNode | B2 | 0x3768cc | — |
| stmt_0 | StmtNode | call | 0x3768c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x322cd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3768c0 | 1 |
| expr_3 | ExprNode | (ram, 0x99a778, 4) (unique, 0x1000001e, 4), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3768c0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3768c8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3768cc | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3768cc | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3768cc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3768cc | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000000e, 8), (unique, 0x10000016, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3768cc | 8 |
| expr_17 | ExprNode | (unique, 0x1000000e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3768cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3768d4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3768d4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3768c0 | (register, 0x4000, 4) = (ram, 0x322cd0, 8)() | (register, 0x4000, 4) | (ram, 0x322cd0, 8) | inferred |
| 1 | 0x3768c0 | (ram, 0x99a778, 4) = indirect((unique, 0x1000001e, 4), (const, 0x17, 4)) | (ram, 0x99a778, 4) | (unique, 0x1000001e, 4), (const, 0x17, 4) | inferred |
| 2 | 0x3768c0 | (unique, 0x1000001e, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000001e, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x3768c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3768cc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x3768cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3768cc | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 7 | 0x3768cc | (unique, 0x3b500, 8) = phi((unique, 0x1000000e, 8), (unique, 0x10000016, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000000e, 8), (unique, 0x10000016, 8) | inferred |
| 8 | 0x3768cc | (unique, 0x1000000e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000000e, 8) | (unique, 0x3b500, 8) | inferred |
| 9 | 0x3768cc | (unique, 0x10000016, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x3768d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3768d4 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3768a4\n0x3768cc"]
    BB1["Block 1\n0x3768cc\n0x3768cc"]
    BB2["Block 2\n0x3768cc\n0x3768d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3768a4 | 0x3768cc | 0 | 2 |
| 1 | 0x3768cc | 0x3768cc | 1 | 1 |
| 2 | 0x3768cc | 0x3768d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3768a4\n0x3768d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3768a4 | 0x3768d7 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322cd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwRenderPipelineOpen["_rwRenderPipelineOpen"]
    _rxPipelineOpen_callee["_rxPipelineOpen"]
    _rwRenderPipelineOpen -->|"call"| _rxPipelineOpen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxPipelineOpen` | `—` | `0x322cd0` | `0x3768c0` | No | Yes | _rxPipelineOpen |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951f98` | — | — | DATA | No | Yes |
| `0x868f38` | — | — | INDIRECTION | No | Yes |
| `0x8906e8` | — | — | DATA | No | Yes |
| `0x36f3dc` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwRenderPipelineOpen | — | WRITE | Yes | Yes |
