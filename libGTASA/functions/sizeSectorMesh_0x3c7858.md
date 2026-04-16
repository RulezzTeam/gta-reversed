# Function: `sizeSectorMesh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7858` |
| **Signature** | `RwInt32 sizeSectorMesh(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3c7858` .. `0x3c787f` |

## Function Metadata

**Comment:**

baworobj.cpp:1993
DWARF DIE: 1d0de2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7858
 * Signature: RwInt32 sizeSectorMesh(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSectorGetWorld @ 0x319510 | (global)
 * CALLEE: _rpMeshSize @ 0x31ea10 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: RpWorld * | RpWorld
 */

/* baworobj.cpp:1993
   DWARF DIE: 1d0de2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 sizeSectorMesh(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  RwInt32 RVar1;
  RpWorld *object_00;
  RpMeshHeader *meshHeader;
  
                    /* Unresolved local var: RpWorldSector * sector@[DW_OP_reg0(x0)] */
  meshHeader = *(RpMeshHeader **)((long)object + 0xd0);
  object_00 = RpWorldSectorGetWorld(object);
  RVar1 = _rpMeshSize(meshHeader,object_00);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7864` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0xd0, 8)` | Integer addition |
| 1 | `0x3c7864` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3c7864` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3c7864` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 4 | `0x3c7868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319510, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x3c787c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ea10, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3c787c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x3c787c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 31 | 48 | 17 |
| object | (register, 0x4000, 8) | ? | — | 19 | 65 | 46 |
| meshHeader | (register, 0x4098, 8) | ? | — | 17 | 31 | 14 |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
| object_00 | (register, 0x4000, 8) | ? | — | 19 | 31 | 12 |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 8

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7858 | — |
| stmt_0 | StmtNode | assignment | 0x3c7864 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0xd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3c7864 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7864 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7864 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3c7868 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x319510, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3c787c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31ea10, 8), (register, 0x4098, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | return | 0x3c787c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c787c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7864 | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (const, 0xd0, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0xd0, 8) | exact |
| 1 | 0x3c7864 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3c7864 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3c7864 | (unique, 0xc200, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8) | inferred |
| 4 | 0x3c7868 | (register, 0x4000, 8) = (ram, 0x319510, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319510, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3c787c | (register, 0x4000, 4) = (ram, 0x31ea10, 8)((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31ea10, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3c787c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x3c787c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7858\n0x3c787c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7858 | 0x3c787c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7858\n0x3c787f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7858 | 0x3c787f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319510, 8) |
| call_arg | callee: (ram, 0x31ea10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    sizeSectorMesh["sizeSectorMesh"]
    RpWorldSectorGetWorld_callee["RpWorldSectorGetWorld"]
    sizeSectorMesh -->|"call"| RpWorldSectorGetWorld_callee
    _rpMeshSize_callee["_rpMeshSize"]
    sizeSectorMesh -->|"call"| _rpMeshSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSectorGetWorld` | `—` | `0x319510` | `0x3c7868` | No | Yes | RpWorldSectorGetWorld |
| `_rpMeshSize` | `—` | `0x31ea10` | `0x3c787c` | No | Yes | _rpMeshSize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b4c8` | — | — | INDIRECTION | No | Yes |
| `0x899d50` | — | — | DATA | No | Yes |
| `0x3c70e4` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | sizeSectorMesh | — | WRITE | Yes | Yes |
