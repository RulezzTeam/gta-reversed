# Function: `readGeometryMesh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7764` |
| **Signature** | `RwStream * readGeometryMesh(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3c7764` .. `0x3c779f` |

## Function Metadata

**Comment:**

baworobj.cpp:1685
DWARF DIE: 1d0b6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7764
 * Signature: RwStream * readGeometryMesh(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshRead @ 0x330100 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: RpMeshHeader * | RpMeshHeader
 */

/* baworobj.cpp:1685
   DWARF DIE: 1d0b6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
readGeometryMesh(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
                RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  RpMeshHeader *pRVar2;
  
                    /* Unresolved local var: RpGeometry * geometry@[???] */
  pRVar2 = _rpMeshRead(stream,object,(RpMaterialList *)((long)object + 0x28));
  *(RpMeshHeader **)((long)object + 0x90) = pRVar2;
  pRVar1 = (RwStream *)0x0;
  if (pRVar2 != (RpMeshHeader *)0x0) {
    pRVar1 = stream;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7774` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x28, 8)` | Integer addition |
| 1 | `0x3c7774` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 2 | `0x3c7774` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 3 | `0x3c7780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330100, 8), (register, 0x4000, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 4 | `0x3c7784` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x90, 8)` | Integer addition |
| 5 | `0x3c7784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x3c7784` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 7 | `0x3c7784` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 8 | `0x3c778c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3c7790` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3c7790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c7790` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000012, 8), (unique, 0x1000001a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3c7790` | **COPY** | `(unique, 0x10000012, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 13 | `0x3c7790` | **COPY** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x3c7794` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 15 | `0x3c779c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 30 | 94 | 64 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 30 | 97 | 67 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 30 | 44 | 14 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 54 | 69 | 15 |
| pRVar1 | (unique, 0x10000012, 8) | ? | — | 69 | 93 | 24 |
| pRVar1 | (unique, 0x1000001a, 8) | ? | — | 69 | 94 | 25 |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RpMeshHeader * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x3c7790 | COPY@0x3c7794 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 14

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7764 | — |
| block_1 | BlockNode | B1 | 0x3c7790 | — |
| block_2 | BlockNode | B2 | 0x3c7790 | — |
| stmt_0 | StmtNode | assignment | 0x3c7774 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7774 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7774 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3c7780 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x330100, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7784 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x90, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3c7784 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7784 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7784 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c778c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7790 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3c7790 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7790 | 11 |
| expr_23 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7790 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (unique, 0x3b500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7790 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7794 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | return | 0x3c779c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7774 | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (const, 0x28, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x28, 8) | exact |
| 1 | 0x3c7774 | (unique, 0x10000022, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000022, 8) | (register, 0x4010, 8) | inferred |
| 2 | 0x3c7774 | (unique, 0x23700, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8) | inferred |
| 3 | 0x3c7780 | (register, 0x4000, 8) = (ram, 0x330100, 8)((register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x330100, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 4 | 0x3c7784 | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0x90, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x90, 8) | exact |
| 5 | 0x3c7784 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 6 | 0x3c7784 | (unique, 0x10000032, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000032, 8) | (register, 0x4010, 8) | inferred |
| 7 | 0x3c7784 | (unique, 0xc200, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8) | inferred |
| 8 | 0x3c778c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3c7790 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3c7790 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3c7790 | (unique, 0x3b500, 8) = phi((unique, 0x10000012, 8), (unique, 0x1000001a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | inferred |
| 12 | 0x3c7790 | (unique, 0x10000012, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000012, 8) | (unique, 0x3b500, 8) | inferred |
| 13 | 0x3c7790 | (unique, 0x1000001a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x3c7794 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 15 | 0x3c779c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7764\n0x3c7790"]
    BB1["Block 1\n0x3c7790\n0x3c7790"]
    BB2["Block 2\n0x3c7790\n0x3c779c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7764 | 0x3c7790 | 0 | 2 |
| 1 | 0x3c7790 | 0x3c7790 | 1 | 1 |
| 2 | 0x3c7790 | 0x3c779c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7764\n0x3c779f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7764 | 0x3c779f | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    readGeometryMesh["readGeometryMesh"]
    _rpMeshRead_callee["_rpMeshRead"]
    readGeometryMesh -->|"call"| _rpMeshRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshRead` | `—` | `0x330100` | `0x3c7780` | No | Yes | _rpMeshRead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b4a0` | — | — | INDIRECTION | No | Yes |
| `0x899cc0` | — | — | DATA | No | Yes |
| `0x3c70b8` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | readGeometryMesh | — | WRITE | Yes | Yes |
