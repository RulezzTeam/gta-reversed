# Function: `_rwOpenGLGetEngineWindowHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3431b8` |
| **Signature** | `RwInt32 _rwOpenGLGetEngineWindowHeight(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3431b8` .. `0x3431bb` |

## Function Metadata

**Comment:**

bawines2.cpp:418
DWARF DIE: 26f14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3431b8
 * Signature: RwInt32 _rwOpenGLGetEngineWindowHeight(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenGetHeight @ 0x41e0c8 | (global)
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bawines2.cpp:418
   DWARF DIE: 26f14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rwOpenGLGetEngineWindowHeight(void)

{
  uint uVar1;
  
  uVar1 = OS_ScreenGetHeight();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bfec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41e0c8, 8)` | Direct function call |
| 1 | `0x32bfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 12 | 13 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bfe0 | — |
| stmt_0 | StmtNode | call | 0x32bfec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41e0c8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bfec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bfec | (register, 0x4000, 4) = (ram, 0x41e0c8, 8)() | (register, 0x4000, 4) | (ram, 0x41e0c8, 8) | inferred |
| 1 | 0x32bfec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bfe0\n0x3431b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bfe0 | 0x3431b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3431b8\n0x3431bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3431b8 | 0x3431bb | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e0c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLGetEngineWindowHeight["_rwOpenGLGetEngineWindowHeight"]
    _rwOpenGLGetEngineWindowHeight_caller["_rwOpenGLGetEngineWindowHeight"]
    _rwOpenGLGetEngineWindowHeight_caller --> _rwOpenGLGetEngineWindowHeight
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    _rwOpenGLGetEngineWindowHeight -->|"call"| OS_ScreenGetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLGetEngineWindowHeight` | `—` | `0x3207e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenGetHeight` | `—` | `0x41e0c8` | `0x32bfec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9414a0` | — | — | DATA | No | Yes |
| `0x3207ec` | _rwOpenGLGetEngineWindowHeight | — | COMPUTED_CALL | Yes | Yes |
| `0x8670b8` | — | — | INDIRECTION | No | Yes |
| `0x888c40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32bfe0` | OS_ScreenGetHeight | _rwOpenGLGetEngineWindowHeight | — | UNCONDITIONAL_JUMP | No | Yes |
