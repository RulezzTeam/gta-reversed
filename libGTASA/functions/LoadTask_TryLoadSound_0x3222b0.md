# Function: `TryLoadSound`

> **Qualified Name:** `LoadTask::TryLoadSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3222b0` |
| **Signature** | `bool TryLoadSound(LoadTask * this, int idx, SoundData * intoSound)` |
| **Return Type** | `bool` |
| **Namespace** | `LoadTask` |
| **Class** | `LoadTask` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3222b0` .. `0x3222bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3222b0
 * Qualified namespace: LoadTask
 * Class / struct (namespace): LoadTask
 * Signature: bool TryLoadSound(LoadTask * this, int idx, SoundData * intoSound)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TryLoadSound @ 0x438a7c | LoadTask
 * TYPE: int | int
 * TYPE: SoundData * | SoundData
 * TYPE: bool | bool
 * TYPE: LoadTask * | LoadTask
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */

bool __thiscall LoadTask::TryLoadSound(LoadTask *this,int idx,SoundData *intoSound)

{
  bool bVar1;
  
  bVar1 = TryLoadSound(this,idx,intoSound);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3222bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x438a7c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3222bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3222bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| idx | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| intoSound | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| idx | int | 1 |
| intoSound | SoundData * | 1 |
| this | LoadTask * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3222b0 | — |
| stmt_0 | StmtNode | call | 0x3222bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x438a7c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3222bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3222bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3222bc | (register, 0x4000, 1) = (ram, 0x438a7c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x438a7c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3222bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3222bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3222b0\n0x3222bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3222b0 | 0x3222bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3222b0\n0x3222bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3222b0 | 0x3222bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | idx | int |
| parameter | intoSound | SoundData * |
| parameter | this | LoadTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x438a7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TryLoadSound["TryLoadSound"]
    Load_caller["Load"]
    Load_caller --> TryLoadSound
    TryLoadSound_callee["TryLoadSound"]
    TryLoadSound -->|"call"| TryLoadSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `LoadTask` | `0x4388e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TryLoadSound` | `LoadTask` | `0x438a7c` | `0x3222bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438914` | LoadTask::Load | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43899c` | LoadTask::Load | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | LoadTask::TryLoadSound | LoadTask | DATA | Yes | Yes |

## Class Context: `LoadTask`

```mermaid
classDiagram
    class LoadTask {
        OSArray<SoundData> result
        ZIPFile * fromZIP
        int bankId
        int soundId
        int intoSlotId
        Load()
        TryLoadSound()
        Load()
        TryLoadSound()
    }
    note "No inheritance relations found"
```

