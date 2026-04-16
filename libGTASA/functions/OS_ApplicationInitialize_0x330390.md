# Function: `OS_ApplicationInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330390` |
| **Signature** | `bool OS_ApplicationInitialize(int argc, char * * argv)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330390` .. `0x33039f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330390
 * Signature: bool OS_ApplicationInitialize(int argc, char * * argv)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ApplicationInitialize @ 0x80ad90 | (global)
 * TYPE: bool | bool
 * TYPE: char * * | char
 * TYPE: int | int
 */

bool OS_ApplicationInitialize(int argc,char **argv)

{
  bool bVar1;
  
  bVar1 = OS_ApplicationInitialize(argc,argv);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33039c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x80ad90, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33039c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33039c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| argv | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| argc | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argv | char * * | 1 |
| argc | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330390 | — |
| stmt_0 | StmtNode | call | 0x33039c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x80ad90, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33039c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33039c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33039c | (register, 0x4000, 1) = (ram, 0x80ad90, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x80ad90, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x33039c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33039c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330390\n0x33039c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330390 | 0x33039c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330390\n0x33039f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330390 | 0x33039f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argv | char * * |
| parameter | argc | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80ad90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ApplicationInitialize["OS_ApplicationInitialize"]
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> OS_ApplicationInitialize
    OS_ApplicationInitialize_callee["OS_ApplicationInitialize"]
    OS_ApplicationInitialize -->|"call"| OS_ApplicationInitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventAppMain` | `—` | `0x41ef78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ApplicationInitialize` | `—` | `0x80ad90` | `0x33039c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41f228` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | OS_ApplicationInitialize | — | DATA | Yes | Yes |
