# Function: `LoadIpls`

> **Qualified Name:** `CIplStore::LoadIpls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321530` |
| **Signature** | `void LoadIpls(CVector posn, bool bLoadScene)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321530` .. `0x32153f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321530
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void LoadIpls(CVector posn, bool bLoadScene)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadIpls @ 0x43ca20 | CIplStore
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

void CIplStore::LoadIpls(CVector posn,bool bLoadScene)

{
  LoadIpls(posn,bLoadScene);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32153c` | **CALL** | `` | `(ram, 0x43ca20, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32153c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLoadScene | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| posn | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLoadScene | bool | 1 |
| posn | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321530 | — |
| stmt_0 | StmtNode | call | 0x32153c | 0 |
| expr_1 | ExprNode | None (ram, 0x43ca20, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32153c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32153c | (ram, 0x43ca20, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 1)) |  | (ram, 0x43ca20, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 1) | inferred |
| 1 | 0x32153c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321530\n0x32153c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321530 | 0x32153c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321530\n0x32153f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321530 | 0x32153f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLoadScene | bool |
| parameter | posn | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43ca20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadIpls["LoadIpls"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadIpls
    LoadSceneCollision_caller["LoadSceneCollision"]
    LoadSceneCollision_caller --> LoadIpls
    Update_caller["Update"]
    Update_caller --> LoadIpls
    LoadIpls_callee["LoadIpls"]
    LoadIpls -->|"call"| LoadIpls_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `LoadSceneCollision` | `CStreaming` | `0x49769c` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadIpls` | `CIplStore` | `0x43ca20` | `0x32153c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4926a4` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492784` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4970ac` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4976c8` | CStreaming::LoadSceneCollision | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CIplStore::LoadIpls | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

