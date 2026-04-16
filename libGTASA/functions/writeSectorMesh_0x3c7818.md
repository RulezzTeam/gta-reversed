# Function: `writeSectorMesh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7818` |
| **Signature** | `RwStream * writeSectorMesh(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3c7818` .. `0x3c7857` |

## Function Metadata

**Comment:**

baworobj.cpp:1921
DWARF DIE: 1d0d53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7818
 * Signature: RwStream * writeSectorMesh(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSectorGetWorld @ 0x319510 | (global)
 * CALLEE: _rpMeshWrite @ 0x3294c0 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStream * | RwStream
 * TYPE: RpWorld * | RpWorld
 */

/* baworobj.cpp:1921
   DWARF DIE: 1d0d53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
writeSectorMesh(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
               RwInt32 sizeInObject)

{
  RpWorld *object_00;
  RwStream *pRVar1;
  
                    /* Unresolved local var: RpWorldSector * sector@[???]
                       Unresolved local var: RpWorld * world@[???] */
  object_00 = RpWorldSectorGetWorld(object);
  pRVar1 = _rpMeshWrite(*(RpMeshHeader **)((long)object + 0xd0),object_00,stream,&object_00->matList
                       );
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319510, 8), (register, 0x4010, 8)` | Direct function call |
| 1 | `0x3c7834` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0xd0, 8)` | Integer addition |
| 2 | `0x3c7834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3c7834` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 4 | `0x3c7834` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 5 | `0x3c7840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c7854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294c0, 8), (register, 0x4040, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 7 | `0x3c7854` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4010, 8) | ? | — | 23 | 91 | 68 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| pRVar1 | (register, 0x4000, 8) | ? | — | 50 | 51 | 1 |
| object_00 | (register, 0x4000, 8) | ? | — | 23 | 90 | 67 |
| stream | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |
| stream | RwStream * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| object_00 | RpWorld * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7818 | — |
| stmt_0 | StmtNode | call | 0x3c7830 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x319510, 8), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7834 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0xd0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c7834 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7834 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7834 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7840 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3c7854 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3294c0, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | return | 0x3c7854 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7830 | (register, 0x4000, 8) = (ram, 0x319510, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x319510, 8), (register, 0x4010, 8) | inferred |
| 1 | 0x3c7834 | (unique, 0x10000022, 8) = (unique, 0x1000001a, 8) + (const, 0xd0, 8) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0xd0, 8) | exact |
| 2 | 0x3c7834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3c7834 | (unique, 0x1000001a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000001a, 8) | (register, 0x4010, 8) | inferred |
| 4 | 0x3c7834 | (unique, 0xc200, 8) = cast((unique, 0x10000022, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8) | inferred |
| 5 | 0x3c7840 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x3c7854 | (register, 0x4000, 8) = (ram, 0x3294c0, 8)((register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3294c0, 8), (register, 0x4040, 8), (register, 0x4000, 8), (... | inferred |
| 7 | 0x3c7854 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7818\n0x3c7854"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7818 | 0x3c7854 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7818\n0x3c7857"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7818 | 0x3c7857 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319510, 8) |
| call_arg | callee: (ram, 0x3294c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    writeSectorMesh["writeSectorMesh"]
    RpWorldSectorGetWorld_callee["RpWorldSectorGetWorld"]
    writeSectorMesh -->|"call"| RpWorldSectorGetWorld_callee
    _rpMeshWrite_callee["_rpMeshWrite"]
    writeSectorMesh -->|"call"| _rpMeshWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSectorGetWorld` | `—` | `0x319510` | `0x3c7830` | No | Yes | RpWorldSectorGetWorld |
| `_rpMeshWrite` | `—` | `0x3294c0` | `0x3c7854` | No | Yes | _rpMeshWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b4c0` | — | — | INDIRECTION | No | Yes |
| `0x899d30` | — | — | DATA | No | Yes |
| `0x3c70e0` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | writeSectorMesh | — | WRITE | Yes | Yes |
