# Function: `RpAtomicStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bad64` |
| **Signature** | `RwUInt32 RpAtomicStreamGetSize(RpAtomic * atomic)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3bad64` .. `0x3bada3` |

## Function Metadata

**Comment:**

baclump.cpp:4158
DWARF DIE: 1ac53e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bad64
 * Signature: RwUInt32 RpAtomicStreamGetSize(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryStreamGetSize @ 0x32bd50 | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpAtomic * | RpAtomic
 */

/* baclump.cpp:4158
   DWARF DIE: 1ac53e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RpAtomicStreamGetSize(RpAtomic *atomic)

{
  RwUInt32 RVar1;
  RwInt32 RVar2;
  
                    /* Unresolved local var: RwUInt32 size@[???] */
  RVar1 = RpGeometryStreamGetSize(atomic->geometry);
  RVar2 = _rwPluginRegistryGetSize(&atomicTKList,atomic);
  return RVar1 + RVar2 + 0x34;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bad74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3bad74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bad78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd50, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x3bad8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000012, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x3bad8c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bad94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 6 | `0x3bad98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x34, 4)` | Integer addition |
| 7 | `0x3bada0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x3bada0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 23 | 45 | 22 |
| RVar2 | (register, 0x4000, 4) | ? | — | 35 | 45 | 10 |
| atomic | (register, 0x4000, 8) | ? | — | 35 | 117 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bad64 | — |
| stmt_0 | StmtNode | load | 0x3bad74 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bad74 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3bad78 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd50, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3bad8c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000012, 8), (register,... | — | — |
| stmt_8 | StmtNode | assignment | 0x3bad8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bad94 | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bad98 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | return | 0x3bada0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bada0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bad74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3bad74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x3bad78 | (register, 0x4000, 4) = (ram, 0x32bd50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32bd50, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x3bad8c | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000012, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000012, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x3bad8c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 5 | 0x3bad94 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 6 | 0x3bad98 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x34, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x34, 4) | exact |
| 7 | 0x3bada0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3bada0 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bad64\n0x3bada0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bad64 | 0x3bada0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bad64\n0x3bada3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bad64 | 0x3bada3 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bd50, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicStreamGetSize["RpAtomicStreamGetSize"]
    RpGeometryStreamGetSize_callee["RpGeometryStreamGetSize"]
    RpAtomicStreamGetSize -->|"call"| RpGeometryStreamGetSize_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RpAtomicStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryStreamGetSize` | `—` | `0x32bd50` | `0x3bad78` | No | Yes | RpGeometryStreamGetSize |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3bad8c` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ae30` | — | — | INDIRECTION | No | Yes |
| `0x898378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAtomicStreamGetSize | — | WRITE | Yes | Yes |
