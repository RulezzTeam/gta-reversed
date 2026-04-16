# Function: `RpMaterialUVAnimExists`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b4e0` |
| **Signature** | `RwBool RpMaterialUVAnimExists(RpMaterial * material)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b4e0` .. `0x32b4ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b4e0
 * Signature: RwBool RpMaterialUVAnimExists(RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialUVAnimExists @ 0x35f9b8 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpMaterial * | RpMaterial
 */

RwBool RpMaterialUVAnimExists(RpMaterial *material)

{
  RwBool RVar1;
  
  RVar1 = RpMaterialUVAnimExists(material);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b4ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x35f9b8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b4ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32b4ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| material | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b4e0 | — |
| stmt_0 | StmtNode | call | 0x32b4ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x35f9b8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b4ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b4ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b4ec | (register, 0x4000, 4) = (ram, 0x35f9b8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x35f9b8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b4ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32b4ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b4e0\n0x32b4ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b4e0 | 0x32b4ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b4e0\n0x32b4ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b4e0 | 0x32b4ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35f9b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialUVAnimExists["RpMaterialUVAnimExists"]
    MaterialUpdateUVAnimCB_caller["MaterialUpdateUVAnimCB"]
    MaterialUpdateUVAnimCB_caller --> RpMaterialUVAnimExists
    RpMaterialUVAnimExists_callee["RpMaterialUVAnimExists"]
    RpMaterialUVAnimExists -->|"call"| RpMaterialUVAnimExists_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MaterialUpdateUVAnimCB` | `—` | `0x5cbd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialUVAnimExists` | `—` | `0x35f9b8` | `0x32b4ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cbd80` | MaterialUpdateUVAnimCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RpMaterialUVAnimExists | — | DATA | Yes | Yes |
