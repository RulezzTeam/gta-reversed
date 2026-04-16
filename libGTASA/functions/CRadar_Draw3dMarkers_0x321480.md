# Function: `Draw3dMarkers`

> **Qualified Name:** `CRadar::Draw3dMarkers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321480` |
| **Signature** | `void Draw3dMarkers(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321480` .. `0x32148f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321480
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void Draw3dMarkers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw3dMarkers @ 0x6272dc | CRadar
 */

void CRadar::Draw3dMarkers(void)

{
  Draw3dMarkers();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32148c` | **CALL** | `` | `(ram, 0x6272dc, 8)` | Direct function call |
| 1 | `0x32148c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321480 | — |
| stmt_0 | StmtNode | call | 0x32148c | 0 |
| expr_1 | ExprNode | None (ram, 0x6272dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32148c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32148c | (ram, 0x6272dc, 8)() |  | (ram, 0x6272dc, 8) | inferred |
| 1 | 0x32148c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321480\n0x32148c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321480 | 0x32148c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321480\n0x32148f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321480 | 0x32148f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6272dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw3dMarkers["Draw3dMarkers"]
    Draw_caller["Draw"]
    Draw_caller --> Draw3dMarkers
    Draw3dMarkers_callee["Draw3dMarkers"]
    Draw3dMarkers -->|"call"| Draw3dMarkers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CHud` | `0x61f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw3dMarkers` | `CRadar` | `0x6272dc` | `0x32148c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61f924` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CRadar::Draw3dMarkers | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

