# Function: `writeWorldSectorNative`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c78e4` |
| **Signature** | `RwStream * writeWorldSectorNative(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3c78e4` .. `0x3c78eb` |

## Function Metadata

**Comment:**

baworobj.cpp:1834
DWARF DIE: 1d1005
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c78e4
 * Signature: RwStream * writeWorldSectorNative(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpWorldSectorNativeWrite @ 0x329800 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baworobj.cpp:1834
   DWARF DIE: 1d1005
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwStream *
writeWorldSectorNative
          (RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
          RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  
                    /* Unresolved local var: RpWorldSector * sector@[DW_OP_reg2(x2)] */
  pRVar1 = _rpWorldSectorNativeWrite(stream,object);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c78e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329800, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 1 | `0x3c78e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 1 | 2 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 1 | 1 | 0 |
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

Nodes: 6 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c78e4 | — |
| stmt_0 | StmtNode | call | 0x3c78e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329800, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3c78e8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c78e8 | (register, 0x4000, 8) = (ram, 0x329800, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x329800, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 1 | 0x3c78e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c78e4\n0x3c78e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c78e4 | 0x3c78e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c78e4\n0x3c78eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c78e4 | 0x3c78eb | 2 |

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
| call_arg | callee: (ram, 0x329800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    writeWorldSectorNative["writeWorldSectorNative"]
    _rpWorldSectorNativeWrite_callee["_rpWorldSectorNativeWrite"]
    writeWorldSectorNative -->|"call"| _rpWorldSectorNativeWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpWorldSectorNativeWrite` | `—` | `0x329800` | `0x3c78e8` | No | Yes | _rpWorldSectorNativeWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b4f0` | — | — | INDIRECTION | No | Yes |
| `0x899de0` | — | — | DATA | No | Yes |
| `0x3c7160` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |
