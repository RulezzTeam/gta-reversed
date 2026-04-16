# Function: `MotionBlurClose`

> **Qualified Name:** `CMBlur::MotionBlurClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e860` |
| **Signature** | `RwBool MotionBlurClose(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e860` .. `0x31e86f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e860
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: RwBool MotionBlurClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MotionBlurClose @ 0x4910b0 | CMBlur
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool CMBlur::MotionBlurClose(void)

{
  RwBool RVar1;
  
  RVar1 = MotionBlurClose();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e86c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4910b0, 8)` | Direct function call |
| 1 | `0x31e86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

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
| block_0 | BlockNode | B0 | 0x31e860 | — |
| stmt_0 | StmtNode | call | 0x31e86c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4910b0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e86c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e86c | (register, 0x4000, 4) = (ram, 0x4910b0, 8)() | (register, 0x4000, 4) | (ram, 0x4910b0, 8) | inferred |
| 1 | 0x31e86c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e860\n0x31e86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e860 | 0x31e86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e860\n0x31e86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e860 | 0x31e86f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4910b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MotionBlurClose["MotionBlurClose"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> MotionBlurClose
    MotionBlurClose_callee["MotionBlurClose"]
    MotionBlurClose -->|"call"| MotionBlurClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MotionBlurClose` | `CMBlur` | `0x4910b0` | `0x31e86c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5cd8` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CMBlur::MotionBlurClose | CMBlur | DATA | Yes | Yes |

## Class Context: `CMBlur`

```mermaid
classDiagram
    class CMBlur {
        undefined ?
        MotionBlurClose()
        MotionBlurOpen()
        SetDrunkBlur()
        ClearDrunkBlur()
        MotionBlurRender()
    }
    note "No inheritance relations found"
```

