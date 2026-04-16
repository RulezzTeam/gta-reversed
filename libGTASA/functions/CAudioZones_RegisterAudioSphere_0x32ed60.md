# Function: `RegisterAudioSphere`

> **Qualified Name:** `CAudioZones::RegisterAudioSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ed60` |
| **Signature** | `void RegisterAudioSphere(char * pName, Int32 Sound, bool bActive, float CoorsX, float CoorsY, float CoorsZ, float Range)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioZones` |
| **Class** | `CAudioZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ed60` .. `0x32ed6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ed60
 * Qualified namespace: CAudioZones
 * Class / struct (namespace): CAudioZones
 * Signature: void RegisterAudioSphere(char * pName, Int32 Sound, bool bActive, float CoorsX, float CoorsY, float CoorsZ, float Range)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterAudioSphere @ 0x59be08 | CAudioZones
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: bool | bool
 */

void CAudioZones::RegisterAudioSphere
               (char *pName,Int32 Sound,bool bActive,float CoorsX,float CoorsY,float CoorsZ,
               float Range)

{
  RegisterAudioSphere(pName,Sound,bActive,CoorsX,CoorsY,CoorsZ,Range);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ed6c` | **CALL** | `` | `(ram, 0x59be08, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32ed6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Sound | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CoorsX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bActive | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| CoorsZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| CoorsY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| Range | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Sound | typedef Int32 sdword | 1 |
| pName | char * | 1 |
| CoorsX | float | 1 |
| bActive | bool | 1 |
| CoorsZ | float | 1 |
| CoorsY | float | 1 |
| Range | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ed60 | — |
| stmt_0 | StmtNode | call | 0x32ed6c | 0 |
| expr_1 | ExprNode | None (ram, 0x59be08, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ed6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ed6c | (ram, 0x59be08, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x59be08, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32ed6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed60\n0x32ed6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ed60 | 0x32ed6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed60\n0x32ed6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ed60 | 0x32ed6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Sound | typedef Int32 sdword |
| parameter | pName | char * |
| parameter | CoorsX | float |
| parameter | bActive | bool |
| parameter | CoorsZ | float |
| parameter | CoorsY | float |
| parameter | Range | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59be08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterAudioSphere["RegisterAudioSphere"]
    LoadAudioZone_caller["LoadAudioZone"]
    LoadAudioZone_caller --> RegisterAudioSphere
    RegisterAudioSphere_callee["RegisterAudioSphere"]
    RegisterAudioSphere -->|"call"| RegisterAudioSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAudioZone` | `CFileLoader` | `0x656a84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterAudioSphere` | `CAudioZones` | `0x59be08` | `0x32ed6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656b58` | CFileLoader::LoadAudioZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAudioZones::RegisterAudioSphere | CAudioZones | DATA | Yes | Yes |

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

