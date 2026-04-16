# Function: `writeGeometryMesh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c77a0` |
| **Signature** | `RwStream * writeGeometryMesh(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3c77a0` .. `0x3c77bb` |

## Function Metadata

**Comment:**

baworobj.cpp:1654
DWARF DIE: 1d0bec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c77a0
 * Signature: RwStream * writeGeometryMesh(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshWrite @ 0x3294c0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baworobj.cpp:1654
   DWARF DIE: 1d0bec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwStream *
writeGeometryMesh(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
                 RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  
                    /* Unresolved local var: RpGeometry * geometry@[DW_OP_reg2(x2)] */
  pRVar1 = _rpMeshWrite(*(RpMeshHeader **)((long)object + 0x90),object,stream,
                        (RpMaterialList *)((long)object + 0x28));
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c77a0` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x90, 8)` | Integer addition |
| 1 | `0x3c77a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3c77a0` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x3c77a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x3c77a8` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x3c77a8` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 6 | `0x3c77a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 7 | `0x3c77b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294c0, 8), (register, 0x4040, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 8 | `0x3c77b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 13 | 14 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 13 | 35 | 22 |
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
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c77a0 | — |
| stmt_0 | StmtNode | assignment | 0x3c77a0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3c77a0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c77a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c77a0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c77a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c77a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c77a8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000021, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3c77b8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3294c0, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | return | 0x3c77b8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c77a0 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x90, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x90, 8) | exact |
| 1 | 0x3c77a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3c77a0 | (unique, 0x10000009, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000009, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x3c77a0 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x3c77a8 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (const, 0x28, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x28, 8) | exact |
| 5 | 0x3c77a8 | (unique, 0x10000019, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000019, 8) | (register, 0x4010, 8) | inferred |
| 6 | 0x3c77a8 | (unique, 0x23700, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x23700, 8) | (unique, 0x10000021, 8) | inferred |
| 7 | 0x3c77b8 | (register, 0x4000, 8) = (ram, 0x3294c0, 8)((register, 0x4040, 8), (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3294c0, 8), (register, 0x4040, 8), (register, 0x4010, 8), (... | inferred |
| 8 | 0x3c77b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c77a0\n0x3c77b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c77a0 | 0x3c77b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c77a0\n0x3c77bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c77a0 | 0x3c77bb | 7 |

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
| call_arg | callee: (ram, 0x3294c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    writeGeometryMesh["writeGeometryMesh"]
    _rpMeshWrite_callee["_rpMeshWrite"]
    writeGeometryMesh -->|"call"| _rpMeshWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshWrite` | `—` | `0x3294c0` | `0x3c77b8` | No | Yes | _rpMeshWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b4a8` | — | — | INDIRECTION | No | Yes |
| `0x899ce0` | — | — | DATA | No | Yes |
| `0x3c70bc` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |
