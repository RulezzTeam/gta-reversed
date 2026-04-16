# Function: `readGeometryNative`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7880` |
| **Signature** | `RwStream * readGeometryNative(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x3c7880` .. `0x3c78ab` |

## Function Metadata

**Comment:**

baworobj.cpp:1775
DWARF DIE: 1d0e39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7880
 * Signature: RwStream * readGeometryNative(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpGeometryNativeRead @ 0x323140 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baworobj.cpp:1775
   DWARF DIE: 1d0e39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
readGeometryNative(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
                  RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  RpGeometry *pRVar2;
  
                    /* Unresolved local var: RpGeometry * geometry@[???] */
  pRVar2 = _rpGeometryNativeRead(stream,object);
  pRVar1 = (RwStream *)0x0;
  if (pRVar2 != (RpGeometry *)0x0) {
    pRVar1 = stream;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323140, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 1 | `0x3c789c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3c78a0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3c78a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c78a0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c78a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000012, 8), (unique, 0x1000001a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3c78a0` | **COPY** | `(unique, 0x10000012, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 7 | `0x3c78a0` | **COPY** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x3c78a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 40 | 51 | 11 |
| pRVar1 | (unique, 0x10000012, 8) | ? | — | 51 | 73 | 22 |
| pRVar1 | (unique, 0x1000001a, 8) | ? | — | 51 | 74 | 23 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 19 | 31 | 12 |
| stream | (register, 0x4000, 8) | ? | — | 19 | 74 | 55 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 19 | 19 | 0 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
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
| pRVar2 | RpGeometry * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x3c78a0 | COPY@0x3c78a0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 11

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7880 | — |
| block_1 | BlockNode | B1 | 0x3c78a0 | — |
| block_2 | BlockNode | B2 | 0x3c78a0 | — |
| stmt_0 | StmtNode | call | 0x3c7894 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323140, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3c789c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c78a0 | 2 |
| expr_5 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3c78a0 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c78a0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c78a0 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c78a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (unique, 0x3b500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c78a0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3c78a8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7894 | (register, 0x4000, 8) = (ram, 0x323140, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x323140, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 1 | 0x3c789c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c78a0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3c78a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3c78a0 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 5 | 0x3c78a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000012, 8), (unique, 0x1000001a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | inferred |
| 6 | 0x3c78a0 | (unique, 0x10000012, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000012, 8) | (unique, 0x3b500, 8) | inferred |
| 7 | 0x3c78a0 | (unique, 0x1000001a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x3c78a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7880\n0x3c78a0"]
    BB1["Block 1\n0x3c78a0\n0x3c78a0"]
    BB2["Block 2\n0x3c78a0\n0x3c78a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7880 | 0x3c78a0 | 0 | 2 |
| 1 | 0x3c78a0 | 0x3c78a0 | 1 | 1 |
| 2 | 0x3c78a0 | 0x3c78a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7880\n0x3c78ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7880 | 0x3c78ab | 11 |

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
| call_arg | callee: (ram, 0x323140, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    readGeometryNative["readGeometryNative"]
    _rpGeometryNativeRead_callee["_rpGeometryNativeRead"]
    readGeometryNative -->|"call"| _rpGeometryNativeRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpGeometryNativeRead` | `—` | `0x323140` | `0x3c7894` | No | Yes | _rpGeometryNativeRead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b4d0` | — | — | INDIRECTION | No | Yes |
| `0x899d70` | — | — | DATA | No | Yes |
| `0x3c7138` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | readGeometryNative | — | WRITE | Yes | Yes |
