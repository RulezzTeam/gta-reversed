# Function: `RwCameraShowRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36d220` |
| **Signature** | `RwCamera * RwCameraShowRaster(RwCamera * camera, void * dev, RwUInt32 flags)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x36d220` .. `0x36d24b` |

## Function Metadata

**Comment:**

bacamera.cpp:1742
DWARF DIE: d3bee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36d220
 * Signature: RwCamera * RwCameraShowRaster(RwCamera * camera, void * dev, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterShowRaster @ 0x31a410 | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: void * | void
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* bacamera.cpp:1742
   DWARF DIE: d3bee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraShowRaster(RwCamera *camera,void *dev,RwUInt32 flags)

{
  RwCamera *pRVar1;
  RwRaster *pRVar2;
  
  pRVar2 = RwRasterShowRaster(camera->frameBuffer,dev,flags);
  pRVar1 = (RwCamera *)0x0;
  if (pRVar2 != (RwRaster *)0x0) {
    pRVar1 = camera;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36d230` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36d230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36d234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a410, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 3 | `0x36d23c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x36d240` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x36d240` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x36d240` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 7 | `0x36d240` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000001a, 8), (unique, 0x10000022, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x36d240` | **COPY** | `(unique, 0x1000001a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 9 | `0x36d240` | **COPY** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x36d248` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 41 | 50 | 9 |
| pRVar1 | (unique, 0x1000001a, 8) | ? | — | 50 | 71 | 21 |
| pRVar1 | (unique, 0x10000022, 8) | ? | — | 50 | 72 | 22 |
| camera | (register, 0x4000, 8) | ? | — | 70 | 72 | 2 |
| dev | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 20 | 32 | 12 |
| flags | (register, 0x4010, 4) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| dev | void * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |
| pRVar2 | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x36d240 | COPY@0x36d240 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36d220 | — |
| block_1 | BlockNode | B1 | 0x36d240 | — |
| block_2 | BlockNode | B2 | 0x36d240 | — |
| stmt_0 | StmtNode | load | 0x36d230 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36d230 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_4 | StmtNode | call | 0x36d234 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31a410, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x36d23c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36d240 | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x36d240 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x36d240 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36d240 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36d240 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36d240 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x36d248 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36d230 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36d230 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 2 | 0x36d234 | (register, 0x4000, 8) = (ram, 0x31a410, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x31a410, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 3 | 0x36d23c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x36d240 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x36d240 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x36d240 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 7 | 0x36d240 | (unique, 0x3b500, 8) = phi((unique, 0x1000001a, 8), (unique, 0x10000022, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | inferred |
| 8 | 0x36d240 | (unique, 0x1000001a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000001a, 8) | (unique, 0x3b500, 8) | inferred |
| 9 | 0x36d240 | (unique, 0x10000022, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x36d248 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36d220\n0x36d240"]
    BB1["Block 1\n0x36d240\n0x36d240"]
    BB2["Block 2\n0x36d240\n0x36d248"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36d220 | 0x36d240 | 0 | 2 |
| 1 | 0x36d240 | 0x36d240 | 1 | 1 |
| 2 | 0x36d240 | 0x36d248 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36d220\n0x36d24b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36d220 | 0x36d24b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | dev | void * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a410, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraShowRaster["RwCameraShowRaster"]
    RwCameraShowRaster_caller["RwCameraShowRaster"]
    RwCameraShowRaster_caller --> RwCameraShowRaster
    RwRasterShowRaster_callee["RwRasterShowRaster"]
    RwCameraShowRaster -->|"call"| RwRasterShowRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraShowRaster` | `—` | `0x31c240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterShowRaster` | `—` | `0x31a410` | `0x36d234` | No | Yes | RwRasterShowRaster |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f1d0` | — | — | DATA | No | Yes |
| `0x31c24c` | RwCameraShowRaster | — | COMPUTED_CALL | Yes | Yes |
| `0x868878` | — | — | INDIRECTION | No | Yes |
| `0x88ec48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwCameraShowRaster | — | WRITE | Yes | Yes |
