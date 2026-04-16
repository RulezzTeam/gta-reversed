# Function: `RsGrabScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d55c8` |
| **Signature** | `RwImage * RsGrabScreen(RwCamera * camera)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d55c8` .. `0x6d55cb` |

## Function Metadata

**Comment:**

skeleton.cpp:1349
DWARF DIE: e67e38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d55c8
 * Signature: RwImage * RsGrabScreen(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psGrabScreen @ 0x80a85c | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwImage * | RwImage
 */

/* skeleton.cpp:1349
   DWARF DIE: e67e38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwImage * RsGrabScreen(RwCamera *camera)

{
  RwImage *pRVar1;
  
  pRVar1 = psGrabScreen(camera);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cf0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x80a85c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cf0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |
| pRVar1 | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cf00 | — |
| stmt_0 | StmtNode | call | 0x32cf0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x80a85c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cf0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cf0c | (register, 0x4000, 8) = (ram, 0x80a85c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x80a85c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cf0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf00\n0x6d55c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cf00 | 0x6d55c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d55c8\n0x6d55cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d55c8 | 0x6d55cb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a85c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsGrabScreen["RsGrabScreen"]
    RsGrabScreen_caller["RsGrabScreen"]
    RsGrabScreen_caller --> RsGrabScreen
    psGrabScreen_callee["psGrabScreen"]
    RsGrabScreen -->|"call"| psGrabScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsGrabScreen` | `—` | `0x32d170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psGrabScreen` | `—` | `0x80a85c` | `0x32cf0c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947968` | — | — | DATA | No | Yes |
| `0x32d17c` | RsGrabScreen | — | COMPUTED_CALL | Yes | Yes |
| `0x87e928` | — | — | INDIRECTION | No | Yes |
| `0x8e9ce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32cf00` | psGrabScreen | RsGrabScreen | — | UNCONDITIONAL_JUMP | No | Yes |
