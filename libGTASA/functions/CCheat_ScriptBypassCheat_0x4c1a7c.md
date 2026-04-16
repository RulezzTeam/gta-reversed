# Function: `ScriptBypassCheat`

> **Qualified Name:** `CCheat::ScriptBypassCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1a7c` |
| **Signature** | `void ScriptBypassCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4c1a7c` .. `0x4c1a97` |

## Function Metadata

**Comment:**

cheat.cpp:1964
DWARF DIE: 513acc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1a7c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ScriptBypassCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* cheat.cpp:1964
   DWARF DIE: 513acc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::ScriptBypassCheat(void)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  m_nLastScriptBypasstime = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1a90` | **COPY** | `(ram, 0xa76950, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x4c1a94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x4c1a94` | **COPY** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4)` | Direct copy/assignment of a value |
| 3 | `0x4c1a94` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1a7c | — |
| stmt_0 | StmtNode | assignment | 0x4c1a90 | 0 |
| expr_1 | ExprNode | (ram, 0xa76950, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4c1a94 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c1a94 | 2 |
| expr_5 | ExprNode | (ram, 0xa76950, 4) (ram, 0xa76950, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c1a94 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1a90 | (ram, 0xa76950, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa76950, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x4c1a94 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x4c1a94 | (ram, 0xa76950, 4) = copy((ram, 0xa76950, 4)) | (ram, 0xa76950, 4) | (ram, 0xa76950, 4) | inferred |
| 3 | 0x4c1a94 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1a7c\n0x4c1a94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1a7c | 0x4c1a94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1a7c\n0x4c1a97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1a7c | 0x4c1a97 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95efa0` | — | — | DATA | No | Yes |
| `0x8716c8` | — | — | INDIRECTION | No | Yes |
| `0x8b39d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCheat::ScriptBypassCheat | CCheat | DATA | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

