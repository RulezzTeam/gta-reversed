# Function: `Initialise`

> **Qualified Name:** `CCustomBuildingRenderer::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b4fc` |
| **Signature** | `RwBool Initialise(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomBuildingRenderer` |
| **Class** | `CCustomBuildingRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x48b4fc` .. `0x48b51f` |

## Function Metadata

**Comment:**

CustomBuildingRenderer.cpp:62
DWARF DIE: 44bb5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b4fc
 * Qualified namespace: CCustomBuildingRenderer
 * Class / struct (namespace): CCustomBuildingRenderer
 * Signature: RwBool Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreatePipe @ 0x32ec70 | CCustomBuildingPipeline
 * CALLEE: CreatePipe @ 0x3305e0 | CCustomBuildingDNPipeline
 * TYPE: uint | uint
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* CustomBuildingRenderer.cpp:62
   DWARF DIE: 44bb5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCustomBuildingRenderer::Initialise(void)

{
  RwBool RVar1;
  uint uVar2;
  
  RVar1 = CCustomBuildingPipeline::CreatePipe();
  uVar2 = 0;
  if (RVar1 != 0) {
    RVar1 = CCustomBuildingDNPipeline::CreatePipe();
    uVar2 = (uint)(RVar1 != 0);
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b504` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ec70, 8)` | Direct function call |
| 1 | `0x48b508` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x48b508` | **CBRANCH** | `` | `(ram, 0x48b518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x48b508` | **COPY** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x48b50c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3305e0, 8)` | Direct function call |
| 5 | `0x48b510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x48b514` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x48b518` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000017, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x48b51c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x48b51c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x10000017, 4) | ? | — | 88 | 99 | 11 |
| uVar2 | (register, 0x4000, 4) | ? | — | 74 | 88 | 14 |
| uVar2 | (register, 0x4000, 4) | ? | — | 24 | 88 | 64 |
| RVar1 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 18 | 6 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x48b518 | COPY@0x48b51c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b4fc | — |
| block_1 | BlockNode | B1 | 0x48b50c | — |
| block_2 | BlockNode | B2 | 0x48b518 | — |
| stmt_0 | StmtNode | call | 0x48b504 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32ec70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b508 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x48b508 | 2 |
| expr_5 | ExprNode | None (ram, 0x48b518, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b508 | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x48b50c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x3305e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b510 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48b514 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x48b518 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x10000017, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | return | 0x48b51c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48b51c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b504 | (register, 0x4000, 4) = (ram, 0x32ec70, 8)() | (register, 0x4000, 4) | (ram, 0x32ec70, 8) | inferred |
| 1 | 0x48b508 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x48b508 | if ((unique, 0x31500, 1)) goto (ram, 0x48b518, 1) |  | (ram, 0x48b518, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x48b508 | (unique, 0x10000017, 4) = copy((const, 0x0, 4)) | (unique, 0x10000017, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x48b50c | (register, 0x4000, 4) = (ram, 0x3305e0, 8)() | (register, 0x4000, 4) | (ram, 0x3305e0, 8) | inferred |
| 5 | 0x48b510 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x48b514 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 7 | 0x48b518 | (register, 0x4000, 4) = phi((unique, 0x10000017, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000017, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x48b51c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x48b51c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48b4fc\n0x48b508"]
    BB1["Block 1\n0x48b50c\n0x48b514"]
    BB2["Block 2\n0x48b518\n0x48b51c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b4fc | 0x48b508 | 0 | 2 |
| 1 | 0x48b50c | 0x48b514 | 1 | 1 |
| 2 | 0x48b518 | 0x48b51c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48b4fc\n0x48b50b"]
    BB1["Block 1\n0x48b50c\n0x48b517"]
    BB2["Block 2\n0x48b518\n0x48b51f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b4fc | 0x48b50b | 4 |
| 1 | 0x48b50c | 0x48b517 | 3 |
| 2 | 0x48b518 | 0x48b51f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ec70, 8) |
| call_arg | callee: (ram, 0x3305e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    CreatePipe_callee["CreatePipe"]
    Initialise -->|"call"| CreatePipe_callee
    CreatePipe_callee["CreatePipe"]
    Initialise -->|"call"| CreatePipe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CCustomBuildingRenderer` | `0x324e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreatePipe` | `CCustomBuildingPipeline` | `0x32ec70` | `0x48b504` | No | Yes | CreatePipe |
| `CreatePipe` | `CCustomBuildingDNPipeline` | `0x3305e0` | `0x48b50c` | No | Yes | CreatePipe |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437b8` | — | — | DATA | No | Yes |
| `0x324e1c` | CCustomBuildingRenderer::Initialise | CCustomBuildingRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8703e0` | — | — | INDIRECTION | No | Yes |
| `0x8ae6c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCustomBuildingRenderer::Initialise | CCustomBuildingRenderer | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingRenderer`

```mermaid
classDiagram
    class CCustomBuildingRenderer {
        undefined ?
        Shutdown()
        Initialise()
        IsCBPCPipelineAttached()
        AtomicSetup()
        Update()
    }
    note "No inheritance relations found"
```

