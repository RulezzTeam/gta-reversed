# Function: `_rwResourcesClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3800a8` |
| **Signature** | `void * _rwResourcesClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3800a8` .. `0x3800df` |

## Function Metadata

**Comment:**

baresour.cpp:160
DWARF DIE: 1356c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3800a8
 * Signature: void * _rwResourcesClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesEmptyArena @ 0x3800e0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baresour.cpp:160
   DWARF DIE: 1356c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwResourcesClose(void *instance,RwInt32 offset,RwInt32 size)

{
  RwResourcesEmptyArena();
  resourcesModule.numInstances = resourcesModule.numInstances + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3800b8` | **CALL** | `` | `(ram, 0x3800e0, 8)` | Direct function call |
| 1 | `0x3800b8` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3800c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x3800d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a8d4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4 | `0x3800d4` | **COPY** | `(ram, 0x99a8d4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 5 | `0x3800dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x3800dc` | **COPY** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4)` | Direct copy/assignment of a value |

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
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| instance | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3800a8 | — |
| stmt_0 | StmtNode | call | 0x3800b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3800e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3800b8 | 1 |
| expr_3 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3800c8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3800d0 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a8d4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3800d4 | 4 |
| expr_9 | ExprNode | (ram, 0x99a8d4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | return | 0x3800dc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3800dc | 6 |
| expr_13 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3800b8 | (ram, 0x3800e0, 8)() |  | (ram, 0x3800e0, 8) | inferred |
| 1 | 0x3800b8 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x12, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x12, 4) | inferred |
| 2 | 0x3800c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3800d0 | (unique, 0x78c00, 4) = (ram, 0x99a8d4, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a8d4, 4), (const, 0xffffffff, 4) | exact |
| 4 | 0x3800d4 | (ram, 0x99a8d4, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99a8d4, 4) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x3800dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3800dc | (ram, 0x99a8d4, 4) = copy((ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3800a8\n0x3800dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3800a8 | 0x3800dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3800a8\n0x3800df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3800a8 | 0x3800df | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3800e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwResourcesClose["_rwResourcesClose"]
    RwResourcesEmptyArena_callee["RwResourcesEmptyArena"]
    _rwResourcesClose -->|"call"| RwResourcesEmptyArena_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesEmptyArena` | `—` | `0x3800e0` | `0x3800b8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ef88` | — | — | DATA | No | Yes |
| `0x869540` | — | — | INDIRECTION | No | Yes |
| `0x891e40` | — | — | DATA | No | Yes |
| `0x36f438` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwResourcesClose | — | WRITE | Yes | Yes |
