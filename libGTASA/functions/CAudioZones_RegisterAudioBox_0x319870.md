# Function: `RegisterAudioBox`

> **Qualified Name:** `CAudioZones::RegisterAudioBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319870` |
| **Signature** | `void RegisterAudioBox(char * pName, Int32 Sound, bool bActive, float MinCoorsX, float MinCoorsY, float MinCoorsZ, float MaxCoorsX, float MaxCoorsY, float MaxCoorsZ)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioZones` |
| **Class** | `CAudioZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319870` .. `0x31987f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319870
 * Qualified namespace: CAudioZones
 * Class / struct (namespace): CAudioZones
 * Signature: void RegisterAudioBox(char * pName, Int32 Sound, bool bActive, float MinCoorsX, float MinCoorsY, float MinCoorsZ, float MaxCoorsX, float MaxCoorsY, float MaxCoorsZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterAudioBox @ 0x59beac | CAudioZones
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: char * | char
 */

void CAudioZones::RegisterAudioBox
               (char *pName,Int32 Sound,bool bActive,float MinCoorsX,float MinCoorsY,float MinCoorsZ
               ,float MaxCoorsX,float MaxCoorsY,float MaxCoorsZ)

{
  RegisterAudioBox(pName,Sound,bActive,MinCoorsX,MinCoorsY,MinCoorsZ,MaxCoorsX,MaxCoorsY,MaxCoorsZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31987c` | **CALL** | `` | `(ram, 0x59beac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31987c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bActive | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| Sound | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| MinCoorsY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| MinCoorsX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| MaxCoorsX | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| MinCoorsZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MaxCoorsZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| MaxCoorsY | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bActive | bool | 1 |
| Sound | typedef Int32 sdword | 1 |
| MinCoorsY | float | 1 |
| MinCoorsX | float | 1 |
| MaxCoorsX | float | 1 |
| MinCoorsZ | float | 1 |
| MaxCoorsZ | float | 1 |
| MaxCoorsY | float | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319870 | — |
| stmt_0 | StmtNode | call | 0x31987c | 0 |
| expr_1 | ExprNode | None (ram, 0x59beac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31987c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31987c | (ram, 0x59beac, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x59beac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31987c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319870\n0x31987c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319870 | 0x31987c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319870\n0x31987f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319870 | 0x31987f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bActive | bool |
| parameter | Sound | typedef Int32 sdword |
| parameter | MinCoorsY | float |
| parameter | MinCoorsX | float |
| parameter | MaxCoorsX | float |
| parameter | MinCoorsZ | float |
| parameter | MaxCoorsZ | float |
| parameter | MaxCoorsY | float |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59beac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterAudioBox["RegisterAudioBox"]
    LoadAudioZone_caller["LoadAudioZone"]
    LoadAudioZone_caller --> RegisterAudioBox
    RegisterAudioBox_callee["RegisterAudioBox"]
    RegisterAudioBox -->|"call"| RegisterAudioBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAudioZone` | `CFileLoader` | `0x656a84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterAudioBox` | `CAudioZones` | `0x59beac` | `0x31987c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656b04` | CFileLoader::LoadAudioZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAudioZones::RegisterAudioBox | CAudioZones | DATA | Yes | Yes |

## Class Context: `CAudioZones`

```mermaid
classDiagram
    class CAudioZones {
        undefined ?
        RegisterAudioBox()
        Init()
        Update()
        RegisterAudioSphere()
        SwitchAudioZone()
    }
    note "No inheritance relations found"
```

