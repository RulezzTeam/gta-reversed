# Function: `Initialise3D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b648` |
| **Signature** | `RwBool Initialise3D(void * param)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x65b648` .. `0x65b667` |

## Function Metadata

**Comment:**

Init_overlay.cpp:224
DWARF DIE: c2e70a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65b648
 * Signature: RwBool Initialise3D(void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsRwInitialize @ 0x32db50 | (global)
 * CALLEE: InitialiseRenderWare @ 0x65b668 | CGame
 * TYPE: bool | bool
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 * TYPE: void * | void
 */

/* Init_overlay.cpp:224
   DWARF DIE: c2e70a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool Initialise3D(void *param)

{
  bool bVar1;
  RwBool RVar2;
  uint uVar3;
  
  RVar2 = RsRwInitialize(param);
  uVar3 = 0;
  if (RVar2 != 0) {
    bVar1 = CGame::InitialiseRenderWare();
    uVar3 = (uint)bVar1;
  }
  return uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65b650` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x65b654` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x65b654` | **CBRANCH** | `` | `(ram, 0x65b660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x65b654` | **COPY** | `(unique, 0x10000013, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x65b658` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x65b668, 8)` | Direct function call |
| 5 | `0x65b65c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x65b660` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000013, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x65b664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x65b664` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 12 | 36 | 24 |
| RVar2 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |
| uVar3 | (unique, 0x10000013, 4) | ? | — | 49 | 58 | 9 |
| uVar3 | (register, 0x4000, 4) | ? | — | 37 | 49 | 12 |
| uVar3 | (register, 0x4000, 4) | ? | — | 36 | 49 | 13 |
| param | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | 0x65b660 | COPY@0x65b664 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65b648 | — |
| block_1 | BlockNode | B1 | 0x65b658 | — |
| block_2 | BlockNode | B2 | 0x65b660 | — |
| stmt_0 | StmtNode | call | 0x65b650 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32db50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65b654 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x65b654 | 2 |
| expr_5 | ExprNode | None (ram, 0x65b660, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x65b654 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x65b658 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x65b668, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x65b65c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x65b660 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x10000013, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x65b664 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65b664 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65b650 | (register, 0x4000, 4) = (ram, 0x32db50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32db50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x65b654 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x65b654 | if ((unique, 0x31500, 1)) goto (ram, 0x65b660, 1) |  | (ram, 0x65b660, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x65b654 | (unique, 0x10000013, 4) = copy((const, 0x0, 4)) | (unique, 0x10000013, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x65b658 | (register, 0x4000, 1) = (ram, 0x65b668, 8)() | (register, 0x4000, 1) | (ram, 0x65b668, 8) | inferred |
| 5 | 0x65b65c | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 6 | 0x65b660 | (register, 0x4000, 4) = phi((unique, 0x10000013, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000013, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x65b664 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x65b664 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65b648\n0x65b654"]
    BB1["Block 1\n0x65b658\n0x65b65c"]
    BB2["Block 2\n0x65b660\n0x65b664"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b648 | 0x65b654 | 0 | 2 |
| 1 | 0x65b658 | 0x65b65c | 1 | 1 |
| 2 | 0x65b660 | 0x65b664 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65b648\n0x65b657"]
    BB1["Block 1\n0x65b658\n0x65b65f"]
    BB2["Block 2\n0x65b660\n0x65b667"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65b648 | 0x65b657 | 4 |
| 1 | 0x65b658 | 0x65b65f | 2 |
| 2 | 0x65b660 | 0x65b667 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32db50, 8) |
| call_arg | callee: (ram, 0x65b668, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise3D["Initialise3D"]
    Initialise3D_caller["Initialise3D"]
    Initialise3D_caller --> Initialise3D
    RsRwInitialize_callee["RsRwInitialize"]
    Initialise3D -->|"call"| RsRwInitialize_callee
    InitialiseRenderWare_callee["InitialiseRenderWare"]
    Initialise3D -->|"call"| InitialiseRenderWare_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise3D` | `—` | `0x324480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsRwInitialize` | `—` | `0x32db50` | `0x65b650` | No | Yes | RsRwInitialize |
| `InitialiseRenderWare` | `CGame` | `0x65b668` | `0x65b658` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9432f0` | — | — | DATA | No | Yes |
| `0x32448c` | Initialise3D | — | COMPUTED_CALL | Yes | Yes |
| `0x87b618` | — | — | INDIRECTION | No | Yes |
| `0x8dc738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | Initialise3D | — | WRITE | Yes | Yes |
