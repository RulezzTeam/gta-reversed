# Function: `strtoul`

> **Qualified Name:** `<EXTERNAL>::strtoul`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e0e0` |
| **Signature** | `ulong strtoul(char * __nptr, char * * __endptr, int __base)` |
| **Return Type** | `ulong` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e0e0` .. `0x32e0ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e0e0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: ulong strtoul(char * __nptr, char * * __endptr, int __base)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strtoul @ 0xe3e758 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e0ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e758, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e0ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __nptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __endptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __base | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __nptr | char * | 1 |
| __endptr | char * * | 1 |
| __base | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __nptr | char * | (register, 0x4000, 8) |
| uVar1 | ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e0e0 | — |
| stmt_0 | StmtNode | call | 0x32e0ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e758, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e0ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e0ec | (register, 0x4000, 8) = (ram, 0xe3e758, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0xe3e758, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e0ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e0e0\n0x32e0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e0e0 | 0x32e0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e0e0\n0x32e0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e0e0 | 0x32e0ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __nptr | char * |
| parameter | __endptr | char * * |
| parameter | __base | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e758, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strtoul["strtoul"]
    ConfigValueUInt_caller["ConfigValueUInt"]
    ConfigValueUInt_caller --> strtoul
    strtoul_callee["strtoul"]
    strtoul -->|"call"| strtoul_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConfigValueUInt` | `—` | `0x4032dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strtoul` | `<EXTERNAL>` | `0xe3e758` | `0x32e0ec` | No | Yes | strtoul |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403308` | ConfigValueUInt | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::strtoul | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

