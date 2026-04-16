# Function: `UpdateVirtualChannels`

> **Qualified Name:** `CAEMP3BankLoader::UpdateVirtualChannels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e190` |
| **Signature** | `void UpdateVirtualChannels(CAEMP3BankLoader * this, tVirtualChannelSettings * pSettings, Int16 * pSoundLengths, Int16 * pLoopTimes)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e190` .. `0x32e19f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e190
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void UpdateVirtualChannels(CAEMP3BankLoader * this, tVirtualChannelSettings * pSettings, Int16 * pSoundLengths, Int16 * pLoopTimes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateVirtualChannels @ 0x438740 | CAEMP3BankLoader
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: tVirtualChannelSettings * | tVirtualChannelSettings
 * TYPE: Int16 * | Int16
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */

void __thiscall
CAEMP3BankLoader::UpdateVirtualChannels
          (CAEMP3BankLoader *this,tVirtualChannelSettings *pSettings,Int16 *pSoundLengths,
          Int16 *pLoopTimes)

{
  UpdateVirtualChannels(this,pSettings,pSoundLengths,pLoopTimes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e19c` | **CALL** | `` | `(ram, 0x438740, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSettings | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pSoundLengths | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pLoopTimes | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |
| pSettings | tVirtualChannelSettings * | 1 |
| pSoundLengths | Int16 * | 1 |
| pLoopTimes | Int16 * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e190 | — |
| stmt_0 | StmtNode | call | 0x32e19c | 0 |
| expr_1 | ExprNode | None (ram, 0x438740, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e19c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e19c | (ram, 0x438740, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x438740, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e19c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e190\n0x32e19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e190 | 0x32e19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e190\n0x32e19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e190 | 0x32e19f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |
| parameter | pSettings | tVirtualChannelSettings * |
| parameter | pSoundLengths | Int16 * |
| parameter | pLoopTimes | Int16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x438740, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateVirtualChannels["UpdateVirtualChannels"]
    Service_caller["Service"]
    Service_caller --> UpdateVirtualChannels
    UpdateVirtualChannels_callee["UpdateVirtualChannels"]
    UpdateVirtualChannels -->|"call"| UpdateVirtualChannels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEAudioHardware` | `0x56cb9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateVirtualChannels` | `CAEMP3BankLoader` | `0x438740` | `0x32e19c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56cc2c` | CAEAudioHardware::Service | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAEMP3BankLoader::UpdateVirtualChannels | CAEMP3BankLoader | DATA | Yes | Yes |

## Class Context: `CAEMP3BankLoader`

```mermaid
classDiagram
    class CAEMP3BankLoader {
        _func_int * * _vptr$CAEMP3BankLoader
        CAEBankLoader super_CAEBankLoader
        bool bankIsLoading
        undefined ?
        undefined ?
        GetSoundHeadroom()
        IsSoundBankLoaded()
        LoadSoundBank()
        IsSoundLoaded()
        GetSoundLoadingStatus()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924dc0`
