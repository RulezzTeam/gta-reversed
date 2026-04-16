# Function: `RtAnimAnimationDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3194a0` |
| **Signature** | `RwBool RtAnimAnimationDestroy(RtAnimAnimation * animation)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3194a0` .. `0x3194af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3194a0
 * Signature: RwBool RtAnimAnimationDestroy(RtAnimAnimation * animation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimAnimationDestroy @ 0x387fe8 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 */

RwBool RtAnimAnimationDestroy(RtAnimAnimation *animation)

{
  RwBool RVar1;
  
  RVar1 = RtAnimAnimationDestroy(animation);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3194ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x387fe8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3194ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3194ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| animation | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animation | RtAnimAnimation * | 1 |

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
| block_0 | BlockNode | B0 | 0x3194a0 | — |
| stmt_0 | StmtNode | call | 0x3194ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x387fe8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3194ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3194ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3194ac | (register, 0x4000, 4) = (ram, 0x387fe8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x387fe8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3194ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3194ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3194a0\n0x3194ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3194a0 | 0x3194ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3194a0\n0x3194af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3194a0 | 0x3194af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animation | RtAnimAnimation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x387fe8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationDestroy["RtAnimAnimationDestroy"]
    RpUVAnimDestroy_caller["RpUVAnimDestroy"]
    RpUVAnimDestroy_caller --> RtAnimAnimationDestroy
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> RtAnimAnimationDestroy
    AtomicRemoveAnimFromSkinCB_caller["AtomicRemoveAnimFromSkinCB"]
    AtomicRemoveAnimFromSkinCB_caller --> RtAnimAnimationDestroy
    UVAnimDestructor_caller["UVAnimDestructor"]
    UVAnimDestructor_caller --> RtAnimAnimationDestroy
    RtAnimAnimationDestroy_callee["RtAnimAnimationDestroy"]
    RtAnimAnimationDestroy -->|"call"| RtAnimAnimationDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimDestroy` | `—` | `0x35e8b4` |
| `UVAnimRead` | `—` | `0x35ecbc` |
| `AtomicRemoveAnimFromSkinCB` | `—` | `0x7f5a3c` |
| `UVAnimDestructor` | `—` | `0x35ead0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimAnimationDestroy` | `—` | `0x387fe8` | `0x3194ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35e8fc` | RpUVAnimDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35eb68` | UVAnimDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ee48` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5a74` | AtomicRemoveAnimFromSkinCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RtAnimAnimationDestroy | — | DATA | Yes | Yes |
