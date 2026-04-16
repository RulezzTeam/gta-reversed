# Function: `_rxWorldDevicePluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdb44` |
| **Signature** | `RwBool _rxWorldDevicePluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3cdb44` .. `0x3cdb47` |

## Function Metadata

**Comment:**

wrldpipe.cpp:26
DWARF DIE: 1eafcd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdb44
 * Signature: RwBool _rxWorldDevicePluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpOpenGLLightPluginAttach @ 0x3cc614 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wrldpipe.cpp:26
   DWARF DIE: 1eafcd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rxWorldDevicePluginAttach(void)

{
  RwBool RVar1;
  
  RVar1 = _rpOpenGLLightPluginAttach();
  return RVar1;
                    /* Unresolved local var: RwBool result@[???] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3199dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cc614, 8)` | Direct function call |
| 1 | `0x3199dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 13 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3199d0 | — |
| stmt_0 | StmtNode | call | 0x3199dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3cc614, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3199dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3199dc | (register, 0x4000, 4) = (ram, 0x3cc614, 8)() | (register, 0x4000, 4) | (ram, 0x3cc614, 8) | inferred |
| 1 | 0x3199dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3199d0\n0x3cdb44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3199d0 | 0x3cdb44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdb44\n0x3cdb47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cdb44 | 0x3cdb47 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cc614, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rxWorldDevicePluginAttach["_rxWorldDevicePluginAttach"]
    _rxWorldDevicePluginAttach_caller["_rxWorldDevicePluginAttach"]
    _rxWorldDevicePluginAttach_caller --> _rxWorldDevicePluginAttach
    _rpOpenGLLightPluginAttach_callee["_rpOpenGLLightPluginAttach"]
    _rxWorldDevicePluginAttach -->|"call"| _rpOpenGLLightPluginAttach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxWorldDevicePluginAttach` | `—` | `0x326ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpOpenGLLightPluginAttach` | `—` | `0x3cc614` | `0x3199dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944818` | — | — | DATA | No | Yes |
| `0x326edc` | _rxWorldDevicePluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x86b830` | — | — | INDIRECTION | No | Yes |
| `0x89ab00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3199d0` | _rpOpenGLLightPluginAttach | _rxWorldDevicePluginAttach | — | UNCONDITIONAL_JUMP | No | Yes |
