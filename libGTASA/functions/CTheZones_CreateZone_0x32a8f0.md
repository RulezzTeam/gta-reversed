# Function: `CreateZone`

> **Qualified Name:** `CTheZones::CreateZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a8f0` |
| **Signature** | `void CreateZone(Char * pNewInfoLabel, eZoneType NewZoneType, float NewX1, float NewY1, float NewZ1, float NewX2, float NewY2, float NewZ2, eLevelName level, Char * pTextLabel)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a8f0` .. `0x32a8ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a8f0
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void CreateZone(Char * pNewInfoLabel, eZoneType NewZoneType, float NewX1, float NewY1, float NewZ1, float NewX2, float NewY2, float NewZ2, eLevelName level, Char * pTextLabel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateZone @ 0x6125d4 | CTheZones
 * TYPE: float | float
 * TYPE: Char * | Char
 * TYPE: eLevelName | eLevelName
 * TYPE: eZoneType | eZoneType
 */

void CTheZones::CreateZone
               (Char *pNewInfoLabel,eZoneType NewZoneType,float NewX1,float NewY1,float NewZ1,
               float NewX2,float NewY2,float NewZ2,eLevelName level,Char *pTextLabel)

{
  CreateZone(pNewInfoLabel,NewZoneType,NewX1,NewY1,NewZ1,NewX2,NewY2,NewZ2,level,pTextLabel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a8fc` | **CALL** | `` | `(ram, 0x6125d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32a8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewX2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| NewZ1 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| NewZ2 | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| NewY2 | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| pTextLabel | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| level | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| NewZoneType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pNewInfoLabel | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NewY1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| NewX1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewX2 | float | 1 |
| NewZ1 | float | 1 |
| NewZ2 | float | 1 |
| NewY2 | float | 1 |
| pTextLabel | Char * | 1 |
| level | eLevelName | 1 |
| NewZoneType | eZoneType | 1 |
| pNewInfoLabel | Char * | 1 |
| NewY1 | float | 1 |
| NewX1 | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a8f0 | — |
| stmt_0 | StmtNode | call | 0x32a8fc | 0 |
| expr_1 | ExprNode | None (ram, 0x6125d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a8fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a8fc | (ram, 0x6125d4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x6125d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32a8fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a8f0\n0x32a8fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a8f0 | 0x32a8fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a8f0\n0x32a8ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a8f0 | 0x32a8ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewX2 | float |
| parameter | NewZ1 | float |
| parameter | NewZ2 | float |
| parameter | NewY2 | float |
| parameter | pTextLabel | Char * |
| parameter | level | eLevelName |
| parameter | NewZoneType | eZoneType |
| parameter | pNewInfoLabel | Char * |
| parameter | NewY1 | float |
| parameter | NewX1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6125d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateZone["CreateZone"]
    LoadZone_caller["LoadZone"]
    LoadZone_caller --> CreateZone
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> CreateZone
    CreateZone_callee["CreateZone"]
    CreateZone -->|"call"| CreateZone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadZone` | `CFileLoader` | `0x656794` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateZone` | `CTheZones` | `0x6125d4` | `0x32a8fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656818` | CFileLoader::LoadZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654204` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTheZones::CreateZone | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

