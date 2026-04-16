# Function: `RwCameraStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b4fc` |
| **Signature** | `RwUInt32 RwCameraStreamGetSize(RwCamera * camera)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x36b4fc` .. `0x36b523` |

## Function Metadata

**Comment:**

babincam.cpp:150
DWARF DIE: c9d09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b4fc
 * Signature: RwUInt32 RwCameraStreamGetSize(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwCamera * | RwCamera
 */

/* babincam.cpp:150
   DWARF DIE: c9d09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RwCameraStreamGetSize(RwCamera *camera)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: RwUInt32 size@[???] */
  RVar1 = _rwPluginRegistryGetSize(&cameraTKList,camera);
  return RVar1 + 0x38;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b514` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x36b514` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9524e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36b518` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x38, 4)` | Integer addition |
| 3 | `0x36b520` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x36b520` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 13 | 17 | 4 |
| camera | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b4fc | — |
| stmt_0 | StmtNode | call | 0x36b514 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x36b514 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9524e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36b518 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x38, 4) | — | — |
| stmt_6 | StmtNode | return | 0x36b520 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36b520 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b514 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000009, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x36b514 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9524e0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9524e0, 8) | inferred |
| 2 | 0x36b518 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x38, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x38, 4) | exact |
| 3 | 0x36b520 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x36b520 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36b4fc\n0x36b520"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b4fc | 0x36b520 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36b4fc\n0x36b523"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b4fc | 0x36b523 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraStreamGetSize["RwCameraStreamGetSize"]
    RwCameraStreamGetSize_caller["RwCameraStreamGetSize"]
    RwCameraStreamGetSize_caller --> RwCameraStreamGetSize
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RwCameraStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraStreamGetSize` | `—` | `0x31fbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x36b514` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e90` | — | — | DATA | No | Yes |
| `0x31fbcc` | RwCameraStreamGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x868728` | — | — | INDIRECTION | No | Yes |
| `0x88e708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RwCameraStreamGetSize | — | WRITE | Yes | Yes |
