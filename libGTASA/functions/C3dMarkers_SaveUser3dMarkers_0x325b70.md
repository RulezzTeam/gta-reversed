# Function: `SaveUser3dMarkers`

> **Qualified Name:** `C3dMarkers::SaveUser3dMarkers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325b70` |
| **Signature** | `bool SaveUser3dMarkers(void)` |
| **Return Type** | `bool` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325b70` .. `0x325b7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325b70
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: bool SaveUser3dMarkers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveUser3dMarkers @ 0x682270 | C3dMarkers
 * TYPE: bool | bool
 */

bool C3dMarkers::SaveUser3dMarkers(void)

{
  bool bVar1;
  
  bVar1 = SaveUser3dMarkers();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325b7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x682270, 8)` | Direct function call |
| 1 | `0x325b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325b70 | — |
| stmt_0 | StmtNode | call | 0x325b7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x682270, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325b7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325b7c | (register, 0x4000, 1) = (ram, 0x682270, 8)() | (register, 0x4000, 1) | (ram, 0x682270, 8) | inferred |
| 1 | 0x325b7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b70\n0x325b7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325b70 | 0x325b7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b70\n0x325b7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325b70 | 0x325b7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x682270, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SaveUser3dMarkers["SaveUser3dMarkers"]
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> SaveUser3dMarkers
    SaveUser3dMarkers_callee["SaveUser3dMarkers"]
    SaveUser3dMarkers -->|"call"| SaveUser3dMarkers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveUser3dMarkers` | `C3dMarkers` | `0x682270` | `0x325b7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6746a4` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | C3dMarkers::SaveUser3dMarkers | C3dMarkers | DATA | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

