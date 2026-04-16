# Function: `MultiTextureClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357ba8` |
| **Signature** | `void * MultiTextureClose(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x357ba8` .. `0x357bdf` |

## Function Metadata

**Comment:**

multiTex.cpp:137
DWARF DIE: 78bb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357ba8
 * Signature: void * MultiTextureClose(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMTEffectClose @ 0x319090 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* multiTex.cpp:137
   DWARF DIE: 78bb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * MultiTextureClose(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  _rpMTEffectClose();
  _rpMultiTextureModule.numInstances = _rpMultiTextureModule.numInstances + -1;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357bb8` | **CALL** | `` | `(ram, 0x319090, 8)` | Direct function call |
| 1 | `0x357bb8` | **INDIRECT** | `(ram, 0x9945c8, 4)` | `(ram, 0x9945c8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x357bc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x357bd0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x9945c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4 | `0x357bd4` | **COPY** | `(ram, 0x9945c8, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 5 | `0x357bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x357bdc` | **COPY** | `(ram, 0x9945c8, 4)` | `(ram, 0x9945c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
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
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357ba8 | — |
| stmt_0 | StmtNode | call | 0x357bb8 | 0 |
| expr_1 | ExprNode | None (ram, 0x319090, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x357bb8 | 1 |
| expr_3 | ExprNode | (ram, 0x9945c8, 4) (ram, 0x9945c8, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x357bc8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x357bd0 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9945c8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x357bd4 | 4 |
| expr_9 | ExprNode | (ram, 0x9945c8, 4) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | return | 0x357bdc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x357bdc | 6 |
| expr_13 | ExprNode | (ram, 0x9945c8, 4) (ram, 0x9945c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357bb8 | (ram, 0x319090, 8)() |  | (ram, 0x319090, 8) | inferred |
| 1 | 0x357bb8 | (ram, 0x9945c8, 4) = indirect((ram, 0x9945c8, 4), (const, 0x12, 4)) | (ram, 0x9945c8, 4) | (ram, 0x9945c8, 4), (const, 0x12, 4) | inferred |
| 2 | 0x357bc8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x357bd0 | (unique, 0x78c00, 4) = (ram, 0x9945c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x9945c8, 4), (const, 0xffffffff, 4) | exact |
| 4 | 0x357bd4 | (ram, 0x9945c8, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x9945c8, 4) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x357bdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x357bdc | (ram, 0x9945c8, 4) = copy((ram, 0x9945c8, 4)) | (ram, 0x9945c8, 4) | (ram, 0x9945c8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357ba8\n0x357bdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357ba8 | 0x357bdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357ba8\n0x357bdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357ba8 | 0x357bdf | 14 |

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
| call_arg | callee: (ram, 0x319090, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MultiTextureClose["MultiTextureClose"]
    _rpMTEffectClose_callee["_rpMTEffectClose"]
    MultiTextureClose -->|"call"| _rpMTEffectClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMTEffectClose` | `—` | `0x319090` | `0x357bb8` | No | Yes | _rpMTEffectClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867b90` | — | — | INDIRECTION | No | Yes |
| `0x88b9e0` | — | — | DATA | No | Yes |
| `0x357b44` | _rpMultiTexturePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MultiTextureClose | — | WRITE | Yes | Yes |
