# Function: `RpAnimBlendFrameSetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a158` |
| **Signature** | `RwFrame * RpAnimBlendFrameSetName(RwFrame * pFrame, char * pName)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x56a158` .. `0x56a17b` |

## Function Metadata

**Comment:**

RpAnimBlend.cpp:38
DWARF DIE: 85827c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a158
 * Signature: RwFrame * RpAnimBlendFrameSetName(RwFrame * pFrame, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFrameNodeName @ 0x320050 | (global)
 * TYPE: char * | char
 * TYPE: RwFrame * | RwFrame
 */

/* RpAnimBlend.cpp:38
   DWARF DIE: 85827c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RpAnimBlendFrameSetName(RwFrame *pFrame,char *pName)

{
  SetFrameNodeName(pFrame,pName);
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a168` | **CALL** | `` | `(ram, 0x320050, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x56a170` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x56a178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| pFrame | (register, 0x4000, 8) | ? | — | 18 | 25 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a158 | — |
| stmt_0 | StmtNode | call | 0x56a168 | 0 |
| expr_1 | ExprNode | None (ram, 0x320050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a170 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x56a178 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a168 | (ram, 0x320050, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x320050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x56a170 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x56a178 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a158\n0x56a178"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a158 | 0x56a178 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a158\n0x56a17b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a158 | 0x56a17b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendFrameSetName["RpAnimBlendFrameSetName"]
    SetFrameNodeName_callee["SetFrameNodeName"]
    RpAnimBlendFrameSetName -->|"call"| SetFrameNodeName_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFrameNodeName` | `—` | `0x320050` | `0x56a168` | No | Yes | SetFrameNodeName |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876070` | — | — | INDIRECTION | No | Yes |
| `0x8c5fd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAnimBlendFrameSetName | — | WRITE | Yes | Yes |
