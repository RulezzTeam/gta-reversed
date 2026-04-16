# Function: `RsCameraBeginUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d48f8` |
| **Signature** | `RwBool RsCameraBeginUpdate(RwCamera * camera)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d48f8` .. `0x6d48fb` |

## Function Metadata

**Comment:**

skeleton.cpp:277
DWARF DIE: e6727e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d48f8
 * Signature: RwBool RsCameraBeginUpdate(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psCameraBeginUpdate @ 0x80a80c | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwCamera * | RwCamera
 */

/* skeleton.cpp:277
   DWARF DIE: e6727e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RsCameraBeginUpdate(RwCamera *camera)

{
  RwBool RVar1;
  
  RVar1 = psCameraBeginUpdate(camera);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a01c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x80a80c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a01c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 22 | 10 |
| camera | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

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
| block_0 | BlockNode | B0 | 0x31a010 | — |
| stmt_0 | StmtNode | call | 0x31a01c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x80a80c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a01c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a01c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a01c | (register, 0x4000, 4) = (ram, 0x80a80c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x80a80c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a01c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a01c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a010\n0x6d48f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a010 | 0x6d48f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d48f8\n0x6d48fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d48f8 | 0x6d48fb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a80c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsCameraBeginUpdate["RsCameraBeginUpdate"]
    RsCameraBeginUpdate_caller["RsCameraBeginUpdate"]
    RsCameraBeginUpdate_caller --> RsCameraBeginUpdate
    psCameraBeginUpdate_callee["psCameraBeginUpdate"]
    RsCameraBeginUpdate -->|"call"| psCameraBeginUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsCameraBeginUpdate` | `—` | `0x328a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psCameraBeginUpdate` | `—` | `0x80a80c` | `0x31a01c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455e8` | — | — | DATA | No | Yes |
| `0x328a7c` | RsCameraBeginUpdate | — | COMPUTED_CALL | Yes | Yes |
| `0x87e860` | — | — | INDIRECTION | No | Yes |
| `0x8e9a08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31a010` | psCameraBeginUpdate | RsCameraBeginUpdate | — | UNCONDITIONAL_JUMP | No | Yes |
