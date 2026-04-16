# Function: `PlaceMarker`

> **Qualified Name:** `CCheckpoints::PlaceMarker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324e70` |
| **Signature** | `CCheckpoint * PlaceMarker(uint32 nIdentifier, uint16 nType, CVector * vecPosition, CVector * pointDir, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate)` |
| **Return Type** | `CCheckpoint *` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324e70` .. `0x324e7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324e70
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: CCheckpoint * PlaceMarker(uint32 nIdentifier, uint16 nType, CVector * vecPosition, CVector * pointDir, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceMarker @ 0x7e88c8 | CCheckpoints
 * TYPE: CVector * | CVector
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CCheckpoint * | CCheckpoint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

CCheckpoint *
CCheckpoints::PlaceMarker
          (uint32 nIdentifier,uint16 nType,CVector *vecPosition,CVector *pointDir,float fSize,
          uint8 r,uint8 g,uint8 b,uint8 a,uint16 nPeriod,float fPulseFrac,int16 nRotRate)

{
  CCheckpoint *pCVar1;
  
  pCVar1 = PlaceMarker(nIdentifier,nType,vecPosition,pointDir,fSize,r,g,b,a,nPeriod,fPulseFrac,
                       nRotRate);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324e7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7e88c8, 8), (register, 0x4000, 4), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x324e7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecPosition | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| nType | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| fSize | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pointDir | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| g | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| r | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| a | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| b | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| fPulseFrac | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| nPeriod | (stack, 0x0, 2) | ? | — | 11 | 11 | 0 |
| nRotRate | (stack, 0x8, 2) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| nIdentifier | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecPosition | CVector * | 1 |
| nType | typedef uint16 word | 1 |
| fSize | float | 1 |
| pointDir | CVector * | 1 |
| g | typedef uint8 uchar | 1 |
| r | typedef uint8 uchar | 1 |
| a | typedef uint8 uchar | 1 |
| b | typedef uint8 uchar | 1 |
| fPulseFrac | float | 1 |
| nPeriod | typedef uint16 word | 1 |
| nRotRate | typedef int16 sword | 1 |
| nIdentifier | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CCheckpoint * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 14

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324e70 | — |
| stmt_0 | StmtNode | call | 0x324e7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7e88c8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324e7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324e7c | (register, 0x4000, 8) = (ram, 0x7e88c8, 8)((register, 0x4000, 4), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 2), (register, 0x5020, 4), (stack, 0x8, 2)) | (register, 0x4000, 8) | (ram, 0x7e88c8, 8), (register, 0x4000, 4), (register, 0x4008, 2), (... | inferred |
| 1 | 0x324e7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | nPeriod | typedef uint16 word | parameter | 0 | 0 | 0 |
| 8 | nRotRate | typedef int16 sword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324e70\n0x324e7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324e70 | 0x324e7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324e70\n0x324e7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324e70 | 0x324e7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecPosition | CVector * |
| parameter | nType | typedef uint16 word |
| parameter | fSize | float |
| parameter | pointDir | CVector * |
| parameter | g | typedef uint8 uchar |
| parameter | r | typedef uint8 uchar |
| parameter | a | typedef uint8 uchar |
| parameter | b | typedef uint8 uchar |
| parameter | fPulseFrac | float |
| parameter | nPeriod | typedef uint16 word |
| parameter | nRotRate | typedef int16 sword |
| parameter | nIdentifier | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e88c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceMarker["PlaceMarker"]
    AddScriptCheckpoint_caller["AddScriptCheckpoint"]
    AddScriptCheckpoint_caller --> PlaceMarker
    FUN_0052aa18_caller["FUN_0052aa18"]
    FUN_0052aa18_caller --> PlaceMarker
    PlaceMarker_callee["PlaceMarker"]
    PlaceMarker -->|"call"| PlaceMarker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddScriptCheckpoint` | `CTheScripts` | `0x5260d4` |
| `FUN_0052aa18` | `—` | `0x52aa18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceMarker` | `CCheckpoints` | `0x7e88c8` | `0x324e7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5261d0` | CTheScripts::AddScriptCheckpoint | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52aa3c` | FUN_0052aa18 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCheckpoints::PlaceMarker | CCheckpoints | DATA | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

