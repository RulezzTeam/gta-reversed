# Function: `RtBMPImageWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ba50` |
| **Signature** | `RwImage * RtBMPImageWrite(RwImage * image, RwChar * imageName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ba50` .. `0x32ba5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ba50
 * Signature: RwImage * RtBMPImageWrite(RwImage * image, RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtBMPImageWrite @ 0x389ddc | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: RwChar * | RwChar
 */

RwImage * RtBMPImageWrite(RwImage *image,RwChar *imageName)

{
  RwImage *pRVar1;
  
  pRVar1 = RtBMPImageWrite(image,imageName);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ba5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x389ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ba5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| image | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| imageName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ba50 | — |
| stmt_0 | StmtNode | call | 0x32ba5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x389ddc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ba5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ba5c | (register, 0x4000, 8) = (ram, 0x389ddc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x389ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ba5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba50\n0x32ba5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ba50 | 0x32ba5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba50\n0x32ba5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ba50 | 0x32ba5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x389ddc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtBMPImageWrite["RtBMPImageWrite"]
    RwGrabScreen_caller["RwGrabScreen"]
    RwGrabScreen_caller --> RtBMPImageWrite
    RtBMPImageWrite_callee["RtBMPImageWrite"]
    RtBMPImageWrite -->|"call"| RtBMPImageWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwGrabScreen` | `—` | `0x5d7b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtBMPImageWrite` | `—` | `0x389ddc` | `0x32ba5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7bd0` | RwGrabScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RtBMPImageWrite | — | DATA | Yes | Yes |
