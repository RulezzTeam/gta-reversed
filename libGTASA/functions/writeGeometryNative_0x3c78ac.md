# Function: `writeGeometryNative`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c78ac` |
| **Signature** | `RwStream * writeGeometryNative(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3c78ac` .. `0x3c78b3` |

## Function Metadata

**Comment:**

baworobj.cpp:1747
DWARF DIE: 1d0eb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c78ac
 * Signature: RwStream * writeGeometryNative(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpGeometryNativeWrite @ 0x329ab0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baworobj.cpp:1747
   DWARF DIE: 1d0eb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwStream *
writeGeometryNative(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
                   RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  
                    /* Unresolved local var: RpGeometry * geometry@[DW_OP_reg2(x2)] */
  pRVar1 = _rpGeometryNativeWrite(stream,object);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c78b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ab0, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 1 | `0x3c78b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 1 | 1 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 1 | 2 | 1 |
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
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c78ac | — |
| stmt_0 | StmtNode | call | 0x3c78b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329ab0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3c78b0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c78b0 | (register, 0x4000, 8) = (ram, 0x329ab0, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x329ab0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 1 | 0x3c78b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c78ac\n0x3c78b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c78ac | 0x3c78b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c78ac\n0x3c78b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c78ac | 0x3c78b3 | 2 |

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
| call_arg | callee: (ram, 0x329ab0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    writeGeometryNative["writeGeometryNative"]
    _rpGeometryNativeWrite_callee["_rpGeometryNativeWrite"]
    writeGeometryNative -->|"call"| _rpGeometryNativeWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpGeometryNativeWrite` | `—` | `0x329ab0` | `0x3c78b0` | No | Yes | _rpGeometryNativeWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b4d8` | — | — | INDIRECTION | No | Yes |
| `0x899d90` | — | — | DATA | No | Yes |
| `0x3c713c` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |
