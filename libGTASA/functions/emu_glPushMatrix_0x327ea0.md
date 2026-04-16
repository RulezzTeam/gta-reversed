# Function: `emu_glPushMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327ea0` |
| **Signature** | `void emu_glPushMatrix(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327ea0` .. `0x327eaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327ea0
 * Signature: void emu_glPushMatrix(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glPushMatrix @ 0x34d908 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_glPushMatrix(void)

{
  emu_glPushMatrix();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327eac` | **CALL** | `` | `(ram, 0x34d908, 8)` | Direct function call |
| 1 | `0x327eac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327ea0 | — |
| stmt_0 | StmtNode | call | 0x327eac | 0 |
| expr_1 | ExprNode | None (ram, 0x34d908, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327eac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327eac | (ram, 0x34d908, 8)() |  | (ram, 0x34d908, 8) | inferred |
| 1 | 0x327eac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ea0\n0x327eac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327ea0 | 0x327eac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ea0\n0x327eaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327ea0 | 0x327eaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d908, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glPushMatrix["emu_glPushMatrix"]
    SetNormalMatrix_caller["SetNormalMatrix"]
    SetNormalMatrix_caller --> emu_glPushMatrix
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> emu_glPushMatrix
    SetupScreenSpaceProjection_caller["SetupScreenSpaceProjection"]
    SetupScreenSpaceProjection_caller --> emu_glPushMatrix
    emu_glPushMatrix_callee["emu_glPushMatrix"]
    emu_glPushMatrix -->|"call"| emu_glPushMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetNormalMatrix` | `—` | `0x48c56c` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `SetupScreenSpaceProjection` | `—` | `0x33ec7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glPushMatrix` | `—` | `0x34d908` | `0x327eac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ec90` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ed38` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ed48` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3572bc` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c5b4` | SetNormalMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | emu_glPushMatrix | — | DATA | Yes | Yes |
