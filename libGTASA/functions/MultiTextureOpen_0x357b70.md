# Function: `MultiTextureOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357b70` |
| **Signature** | `void * MultiTextureOpen(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x357b70` .. `0x357ba7` |

## Function Metadata

**Comment:**

multiTex.cpp:122
DWARF DIE: 78b6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357b70
 * Signature: void * MultiTextureOpen(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMTEffectOpen @ 0x323060 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* multiTex.cpp:122
   DWARF DIE: 78b6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * MultiTextureOpen(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  _rpMultiTextureModule.numInstances = _rpMultiTextureModule.numInstances + 1;
  _rpMTEffectOpen();
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357b8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9945c8, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x357b94` | **CALL** | `` | `(ram, 0x323060, 8)` | Direct function call |
| 2 | `0x357b94` | **INDIRECT** | `(ram, 0x9945c8, 4)` | `(unique, 0x22f00, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x357b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x357ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 5 | `0x357ba4` | **COPY** | `(ram, 0x9945c8, 4)` | `(ram, 0x9945c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 40 | 40 | 0 |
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

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357b70 | — |
| stmt_0 | StmtNode | assignment | 0x357b8c | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9945c8, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | call | 0x357b94 | 1 |
| expr_3 | ExprNode | None (ram, 0x323060, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x357b94 | 2 |
| expr_5 | ExprNode | (ram, 0x9945c8, 4) (unique, 0x22f00, 4), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x357b9c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x357ba4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x357ba4 | 5 |
| expr_11 | ExprNode | (ram, 0x9945c8, 4) (ram, 0x9945c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357b8c | (unique, 0x22f00, 4) = (ram, 0x9945c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9945c8, 4), (const, 0x1, 4) | exact |
| 1 | 0x357b94 | (ram, 0x323060, 8)() |  | (ram, 0x323060, 8) | inferred |
| 2 | 0x357b94 | (ram, 0x9945c8, 4) = indirect((unique, 0x22f00, 4), (const, 0x21, 4)) | (ram, 0x9945c8, 4) | (unique, 0x22f00, 4), (const, 0x21, 4) | inferred |
| 3 | 0x357b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x357ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x357ba4 | (ram, 0x9945c8, 4) = copy((ram, 0x9945c8, 4)) | (ram, 0x9945c8, 4) | (ram, 0x9945c8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357b70\n0x357ba4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357b70 | 0x357ba4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357b70\n0x357ba7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357b70 | 0x357ba7 | 14 |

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
| call_arg | callee: (ram, 0x323060, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MultiTextureOpen["MultiTextureOpen"]
    _rpMTEffectOpen_callee["_rpMTEffectOpen"]
    MultiTextureOpen -->|"call"| _rpMTEffectOpen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMTEffectOpen` | `—` | `0x323060` | `0x357b94` | No | Yes | _rpMTEffectOpen |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867b88` | — | — | INDIRECTION | No | Yes |
| `0x88b9c0` | — | — | DATA | No | Yes |
| `0x357b40` | _rpMultiTexturePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MultiTextureOpen | — | WRITE | Yes | Yes |
