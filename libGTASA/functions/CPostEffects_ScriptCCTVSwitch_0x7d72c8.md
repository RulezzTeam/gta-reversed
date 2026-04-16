# Function: `ScriptCCTVSwitch`

> **Qualified Name:** `CPostEffects::ScriptCCTVSwitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d72c8` |
| **Signature** | `void ScriptCCTVSwitch(bool n)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7d72c8` .. `0x7d72db` |

## Function Metadata

**Comment:**

PostEffects.cpp:2134
DWARF DIE: 125c476
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d72c8
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ScriptCCTVSwitch(bool n)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* PostEffects.cpp:2134
   DWARF DIE: 125c476
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::ScriptCCTVSwitch(bool n)

{
  m_bCCTV = n;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d72d4` | **COPY** | `(ram, 0xdea6e0, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x7d72d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7d72d8` | **COPY** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| n | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d72c8 | — |
| stmt_0 | StmtNode | assignment | 0x7d72d4 | 0 |
| expr_1 | ExprNode | (ram, 0xdea6e0, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x7d72d8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d72d8 | 2 |
| expr_5 | ExprNode | (ram, 0xdea6e0, 1) (ram, 0xdea6e0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d72d4 | (ram, 0xdea6e0, 1) = copy((register, 0x4000, 1)) | (ram, 0xdea6e0, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x7d72d8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7d72d8 | (ram, 0xdea6e0, 1) = copy((ram, 0xdea6e0, 1)) | (ram, 0xdea6e0, 1) | (ram, 0xdea6e0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d72c8\n0x7d72d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d72c8 | 0x7d72d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d72c8\n0x7d72db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d72c8 | 0x7d72db | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886790` | — | — | INDIRECTION | No | Yes |
| `0x90ae58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPostEffects::ScriptCCTVSwitch | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

