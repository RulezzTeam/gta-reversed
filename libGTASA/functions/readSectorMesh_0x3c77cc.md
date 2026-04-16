# Function: `readSectorMesh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c77cc` |
| **Signature** | `RwStream * readSectorMesh(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x3c77cc` .. `0x3c7817` |

## Function Metadata

**Comment:**

baworobj.cpp:1954
DWARF DIE: 1d0cc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c77cc
 * Signature: RwStream * readSectorMesh(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSectorGetWorld @ 0x319510 | (global)
 * CALLEE: _rpMeshRead @ 0x330100 | (global)
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baworobj.cpp:1954
   DWARF DIE: 1d0cc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
readSectorMesh(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
              RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  RpWorld *object_00;
  RpMeshHeader *pRVar2;
  
                    /* Unresolved local var: RpWorldSector * sector@[???]
                       Unresolved local var: RpWorld * world@[???] */
  object_00 = RpWorldSectorGetWorld(object);
  pRVar2 = _rpMeshRead(stream,object_00,&object_00->matList);
  *(RpMeshHeader **)((long)object + 0xd0) = pRVar2;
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
| 0 | `0x3c77e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319510, 8), (register, 0x4010, 8)` | Direct function call |
| 1 | `0x3c77ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c77f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330100, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 3 | `0x3c77fc` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0xd0, 8)` | Integer addition |
| 4 | `0x3c77fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 5 | `0x3c77fc` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 6 | `0x3c77fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 7 | `0x3c7804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3c7808` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x3c7808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3c7808` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000023, 8), (unique, 0x1000002b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3c7808` | **COPY** | `(unique, 0x10000023, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x3c7808` | **COPY** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x3c780c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 14 | `0x3c7814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 35 | 49 | 14 |
| object_00 | (register, 0x4000, 8) | ? | — | 23 | 118 | 95 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 59 | 76 | 17 |
| pRVar1 | (unique, 0x10000023, 8) | ? | — | 76 | 119 | 43 |
| pRVar1 | (unique, 0x1000002b, 8) | ? | — | 76 | 120 | 44 |
| stream | (register, 0x4000, 8) | ? | — | 35 | 120 | 85 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 23 | 121 | 98 |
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
| pRVar2 | RpMeshHeader * | (register, 0x4000, 8) |
| object_00 | RpWorld * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x3c7808 | COPY@0x3c780c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 16

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c77cc | — |
| block_1 | BlockNode | B1 | 0x3c7808 | — |
| block_2 | BlockNode | B2 | 0x3c7808 | — |
| stmt_0 | StmtNode | call | 0x3c77e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x319510, 8), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c77ec | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3c77f8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x330100, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x3c77fc | 3 |
| expr_7 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0xd0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3c77fc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c77fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c77fc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7804 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7808 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3c7808 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7808 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000023, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7808 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7808 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c780c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_28 | StmtNode | return | 0x3c7814 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c77e4 | (register, 0x4000, 8) = (ram, 0x319510, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x319510, 8), (register, 0x4010, 8) | inferred |
| 1 | 0x3c77ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x3c77f8 | (register, 0x4000, 8) = (ram, 0x330100, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x330100, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 3 | 0x3c77fc | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0xd0, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0xd0, 8) | exact |
| 4 | 0x3c77fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 5 | 0x3c77fc | (unique, 0x10000033, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000033, 8) | (register, 0x4010, 8) | inferred |
| 6 | 0x3c77fc | (unique, 0xc200, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8) | inferred |
| 7 | 0x3c7804 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3c7808 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x3c7808 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3c7808 | (unique, 0x3b500, 8) = phi((unique, 0x10000023, 8), (unique, 0x1000002b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000023, 8), (unique, 0x1000002b, 8) | inferred |
| 11 | 0x3c7808 | (unique, 0x10000023, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000023, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x3c7808 | (unique, 0x1000002b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x3c780c | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 14 | 0x3c7814 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c77cc\n0x3c7808"]
    BB1["Block 1\n0x3c7808\n0x3c7808"]
    BB2["Block 2\n0x3c7808\n0x3c7814"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c77cc | 0x3c7808 | 0 | 2 |
| 1 | 0x3c7808 | 0x3c7808 | 1 | 1 |
| 2 | 0x3c7808 | 0x3c7814 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c77cc\n0x3c7817"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c77cc | 0x3c7817 | 19 |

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
| call_arg | callee: (ram, 0x319510, 8) |
| call_arg | callee: (ram, 0x330100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    readSectorMesh["readSectorMesh"]
    RpWorldSectorGetWorld_callee["RpWorldSectorGetWorld"]
    readSectorMesh -->|"call"| RpWorldSectorGetWorld_callee
    _rpMeshRead_callee["_rpMeshRead"]
    readSectorMesh -->|"call"| _rpMeshRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSectorGetWorld` | `—` | `0x319510` | `0x3c77e4` | No | Yes | RpWorldSectorGetWorld |
| `_rpMeshRead` | `—` | `0x330100` | `0x3c77f8` | No | Yes | _rpMeshRead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b4b8` | — | — | INDIRECTION | No | Yes |
| `0x899d10` | — | — | DATA | No | Yes |
| `0x3c70dc` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | readSectorMesh | — | WRITE | Yes | Yes |
