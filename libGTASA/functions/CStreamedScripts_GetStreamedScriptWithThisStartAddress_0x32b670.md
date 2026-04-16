# Function: `GetStreamedScriptWithThisStartAddress`

> **Qualified Name:** `CStreamedScripts::GetStreamedScriptWithThisStartAddress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b670` |
| **Signature** | `Int32 GetStreamedScriptWithThisStartAddress(CStreamedScripts * this, UInt8 * pStartAddress)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b670` .. `0x32b67f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b670
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: Int32 GetStreamedScriptWithThisStartAddress(CStreamedScripts * this, UInt8 * pStartAddress)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStreamedScriptWithThisStartAddress @ 0x4ffb10 | CStreamedScripts
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: UInt8 * | UInt8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 __thiscall
CStreamedScripts::GetStreamedScriptWithThisStartAddress(CStreamedScripts *this,UInt8 *pStartAddress)

{
  Int32 IVar1;
  
  IVar1 = GetStreamedScriptWithThisStartAddress(this,pStartAddress);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b67c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4ffb10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32b67c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32b67c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pStartAddress | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |
| pStartAddress | UInt8 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b670 | — |
| stmt_0 | StmtNode | call | 0x32b67c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4ffb10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b67c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b67c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b67c | (register, 0x4000, 4) = (ram, 0x4ffb10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x4ffb10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32b67c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32b67c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b670\n0x32b67c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b670 | 0x32b67c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b670\n0x32b67f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b670 | 0x32b67f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |
| parameter | pStartAddress | UInt8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ffb10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetStreamedScriptWithThisStartAddress["GetStreamedScriptWithThisStartAddress"]
    ShutdownThisScript_caller["ShutdownThisScript"]
    ShutdownThisScript_caller --> GetStreamedScriptWithThisStartAddress
    Save_caller["Save"]
    Save_caller --> GetStreamedScriptWithThisStartAddress
    GetStreamedScriptWithThisStartAddress_callee["GetStreamedScriptWithThisStartAddress"]
    GetStreamedScriptWithThisStartAddress -->|"call"| GetStreamedScriptWithThisStartAddress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownThisScript` | `CRunningScript` | `0x4f3734` |
| `Save` | `CTheScripts` | `0x67d88c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStreamedScriptWithThisStartAddress` | `CStreamedScripts` | `0x4ffb10` | `0x32b67c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3760` | CRunningScript::ShutdownThisScript | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e1a4` | CTheScripts::Save | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStreamedScripts::GetStreamedScriptWithThisStartAddress | CStreamedScripts | DATA | Yes | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

