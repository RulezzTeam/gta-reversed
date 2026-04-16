# Function: `SetEnvMapTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f630` |
| **Signature** | `void SetEnvMapTexture(RwTexture * tex, float shininess, float scaleX, float scaleY, RwV2d offset)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f630` .. `0x31f63f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f630
 * Signature: void SetEnvMapTexture(RwTexture * tex, float shininess, float scaleX, float scaleY, RwV2d offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEnvMapTexture @ 0x48bf50 | (global)
 * TYPE: float | float
 * TYPE: RwTexture * | RwTexture
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 */

void SetEnvMapTexture(RwTexture *tex,float shininess,float scaleX,float scaleY,RwV2d offset)

{
  SetEnvMapTexture(tex,shininess,scaleX,scaleY,offset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f63c` | **CALL** | `` | `(ram, 0x48bf50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31f63c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| shininess | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| tex | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| scaleY | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| scaleX | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| offset | (VARIABLE, 0x0, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shininess | float | 1 |
| tex | RwTexture * | 1 |
| scaleY | float | 1 |
| scaleX | float | 1 |
| offset | /DWARF/batypes.h/RwV2d pack() Structure RwV2d {    0   RwReal   4   x   ""    4   RwReal   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f630 | — |
| stmt_0 | StmtNode | call | 0x31f63c | 0 |
| expr_1 | ExprNode | None (ram, 0x48bf50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f63c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f63c | (ram, 0x48bf50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (VARIABLE, 0x0, 8)) |  | (ram, 0x48bf50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31f63c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f630\n0x31f63c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f630 | 0x31f63c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f630\n0x31f63f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f630 | 0x31f63f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shininess | float |
| parameter | tex | RwTexture * |
| parameter | scaleY | float |
| parameter | scaleX | float |
| parameter | offset | /DWARF/batypes.h/RwV2d pack() Structu... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48bf50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEnvMapTexture["SetEnvMapTexture"]
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> SetEnvMapTexture
    SetEnvMapTexture_callee["SetEnvMapTexture"]
    SetEnvMapTexture -->|"call"| SetEnvMapTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeRenderCB` | `CCustomCarEnvMapPipeline` | `0x48d1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEnvMapTexture` | `—` | `0x48bf50` | `0x31f63c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48d67c` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | SetEnvMapTexture | — | DATA | Yes | Yes |
