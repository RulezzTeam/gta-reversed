# Function: `GetSkinTexture`

> **Qualified Name:** `CPlayerSkin::GetSkinTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d2e0` |
| **Signature** | `RwTexture * GetSkinTexture(char * pName)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CPlayerSkin` |
| **Class** | `CPlayerSkin` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d2e0` .. `0x32d2ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d2e0
 * Qualified namespace: CPlayerSkin
 * Class / struct (namespace): CPlayerSkin
 * Signature: RwTexture * GetSkinTexture(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSkinTexture @ 0x7d59c4 | CPlayerSkin
 * TYPE: RwTexture * | RwTexture
 * TYPE: char * | char
 */

RwTexture * CPlayerSkin::GetSkinTexture(char *pName)

{
  RwTexture *pRVar1;
  
  pRVar1 = GetSkinTexture(pName);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d2ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7d59c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d2ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| pName | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d2e0 | — |
| stmt_0 | StmtNode | call | 0x32d2ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7d59c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d2ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d2ec | (register, 0x4000, 8) = (ram, 0x7d59c4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7d59c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d2ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2e0\n0x32d2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d2e0 | 0x32d2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2e0\n0x32d2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d2e0 | 0x32d2ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d59c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSkinTexture["GetSkinTexture"]
    LoadPlayerSkin_caller["LoadPlayerSkin"]
    LoadPlayerSkin_caller --> GetSkinTexture
    SetPlayerSkin_caller["SetPlayerSkin"]
    SetPlayerSkin_caller --> GetSkinTexture
    GetSkinTexture_callee["GetSkinTexture"]
    GetSkinTexture -->|"call"| GetSkinTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPlayerSkin` | `CPlayerInfo` | `0x5f0c30` |
| `SetPlayerSkin` | `CPlayerInfo` | `0x5f0be8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSkinTexture` | `CPlayerSkin` | `0x7d59c4` | `0x32d2ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0c1c` | CPlayerInfo::SetPlayerSkin | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0c54` | CPlayerInfo::LoadPlayerSkin | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPlayerSkin::GetSkinTexture | CPlayerSkin | DATA | Yes | Yes |

## Class Context: `CPlayerSkin`

```mermaid
classDiagram
    class CPlayerSkin {
        undefined ?
        Shutdown()
        GetSkinTexture()
        Initialise()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

