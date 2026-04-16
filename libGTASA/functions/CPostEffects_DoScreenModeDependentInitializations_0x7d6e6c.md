# Function: `DoScreenModeDependentInitializations`

> **Qualified Name:** `CPostEffects::DoScreenModeDependentInitializations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6e6c` |
| **Signature** | `void DoScreenModeDependentInitializations(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7d6e6c` .. `0x7d6e7f` |

## Function Metadata

**Comment:**

PostEffects.cpp:1329
DWARF DIE: 125b2f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d6e6c
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void DoScreenModeDependentInitializations(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImmediateModeFilterStuffInitialize @ 0x7d6a3c | CPostEffects
 * CALLEE: HeatHazeFXInit @ 0x7d6bc8 | CPostEffects
 */

/* PostEffects.cpp:1329
   DWARF DIE: 125b2f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::DoScreenModeDependentInitializations(void)

{
  ImmediateModeFilterStuffInitialize();
  HeatHazeFXInit();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6e74` | **CALL** | `` | `(ram, 0x7d6a3c, 8)` | Direct function call |
| 1 | `0x7d6e7c` | **CALL** | `` | `(ram, 0x7d6bc8, 8)` | Direct function call |
| 2 | `0x7d6e7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d6e6c | — |
| stmt_0 | StmtNode | call | 0x7d6e74 | 0 |
| expr_1 | ExprNode | None (ram, 0x7d6a3c, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7d6e7c | 1 |
| expr_3 | ExprNode | None (ram, 0x7d6bc8, 8) | — | — |
| stmt_4 | StmtNode | return | 0x7d6e7c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6e74 | (ram, 0x7d6a3c, 8)() |  | (ram, 0x7d6a3c, 8) | inferred |
| 1 | 0x7d6e7c | (ram, 0x7d6bc8, 8)() |  | (ram, 0x7d6bc8, 8) | inferred |
| 2 | 0x7d6e7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6e6c\n0x7d6e7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6e6c | 0x7d6e7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6e6c\n0x7d6e7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d6e6c | 0x7d6e7f | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d6a3c, 8) |
| call_arg | callee: (ram, 0x7d6bc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoScreenModeDependentInitializations["DoScreenModeDependentInitializations"]
    ImmediateModeFilterStuffInitialize_callee["ImmediateModeFilterStuffInitialize"]
    DoScreenModeDependentInitializations -->|"call"| ImmediateModeFilterStuffInitialize_callee
    HeatHazeFXInit_callee["HeatHazeFXInit"]
    DoScreenModeDependentInitializations -->|"call"| HeatHazeFXInit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImmediateModeFilterStuffInitialize` | `CPostEffects` | `0x7d6a3c` | `0x7d6e74` | No | No |  |
| `HeatHazeFXInit` | `CPostEffects` | `0x7d6bc8` | `0x7d6e7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886720` | — | — | INDIRECTION | No | Yes |
| `0x90acc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPostEffects::DoScreenModeDependentInitializations | CPostEffects | WRITE | Yes | Yes |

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

