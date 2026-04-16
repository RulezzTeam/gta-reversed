# Function: `RsMouseSetVisibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4908` |
| **Signature** | `void RsMouseSetVisibility(RwBool visible)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d4908` .. `0x6d490b` |

## Function Metadata

**Comment:**

skeleton.cpp:325
DWARF DIE: e672f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4908
 * Signature: void RsMouseSetVisibility(RwBool visible)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psMouseSetVisibility @ 0x80a864 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* skeleton.cpp:325
   DWARF DIE: e672f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RsMouseSetVisibility(RwBool visible)

{
  psMouseSetVisibility(visible);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324ffc` | **CALL** | `` | `(ram, 0x80a864, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x324ffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| visible | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| visible | typedef RwBool RwInt32 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324ff0 | — |
| stmt_0 | StmtNode | call | 0x324ffc | 0 |
| expr_1 | ExprNode | None (ram, 0x80a864, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x324ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324ffc | (ram, 0x80a864, 8)((register, 0x4000, 4)) |  | (ram, 0x80a864, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x324ffc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ff0\n0x6d4908"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324ff0 | 0x6d4908 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4908\n0x6d490b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4908 | 0x6d490b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | visible | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a864, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RsMouseSetVisibility["RsMouseSetVisibility"]
    psMouseSetVisibility_callee["psMouseSetVisibility"]
    RsMouseSetVisibility -->|"call"| psMouseSetVisibility_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psMouseSetVisibility` | `—` | `0x80a864` | `0x324ffc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e878` | — | — | INDIRECTION | No | Yes |
| `0x8e9a50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x324ff0` | psMouseSetVisibility | RsMouseSetVisibility | — | UNCONDITIONAL_JUMP | No | Yes |
