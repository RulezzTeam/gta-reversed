# Function: `WipeLocalVariableMemoryForMissionScript`

> **Qualified Name:** `CTheScripts::WipeLocalVariableMemoryForMissionScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f36ec` |
| **Signature** | `void WipeLocalVariableMemoryForMissionScript(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4f36ec` .. `0x4f370f` |

## Function Metadata

**Comment:**

script.cpp:3631
DWARF DIE: 605524
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f36ec
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void WipeLocalVariableMemoryForMissionScript(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* script.cpp:3631
   DWARF DIE: 605524
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::WipeLocalVariableMemoryForMissionScript(void)

{
                    /* Unresolved local var: UInt32 loop@[???] */
  memset(LocalVariablesForCurrentMission,0,0x1000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3704` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x4f3704` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f370c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f36ec | — |
| stmt_0 | StmtNode | call | 0x4f3704 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x4f3704 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4f370c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f3704 | (ram, 0x31fff0, 8)((unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x1000, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x4f3704 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 2 | 0x4f370c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f36ec\n0x4f370c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f36ec | 0x4f370c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f36ec\n0x4f370f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f36ec | 0x4f370f | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WipeLocalVariableMemoryForMissionScript["WipeLocalVariableMemoryForMissionScript"]
    WipeLocalVariableMemoryForMissionScript_caller["WipeLocalVariableMemoryForMissionScript"]
    WipeLocalVariableMemoryForMissionScript_caller --> WipeLocalVariableMemoryForMissionScript
    memset_callee["memset"]
    WipeLocalVariableMemoryForMissionScript -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WipeLocalVariableMemoryForMissionScript` | `CTheScripts` | `0x32b810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f3704` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946cb8` | — | — | DATA | No | Yes |
| `0x32b81c` | CTheScripts::WipeLocalVariableMemoryForMissionScript | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x8729b0` | — | — | INDIRECTION | No | Yes |
| `0x8b88d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTheScripts::WipeLocalVariableMemoryForMissionScript | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

