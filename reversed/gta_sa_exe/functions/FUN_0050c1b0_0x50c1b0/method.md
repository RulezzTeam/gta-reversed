# Function: `FUN_0050c1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c1b0` |
| **Signature** | `undefined FUN_0050c1b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x50c1b0\n0x50c1c1"]
    BB1["Block 1\n0x50c1d4\n0x50c1f5"]
    BB2["Block 2\n0x50c211\n0x50c215"]
    BB3["Block 3\n0x50c231\n0x50c235"]
    BB4["Block 4\n0x50c237\n0x50c242"]
    BB5["Block 5\n0x50c248\n0x50c24e"]
    BB6["Block 6\n0x50c217\n0x50c22e"]
    BB7["Block 7\n0x50c1f7\n0x50c20e"]
    BB8["Block 8\n0x50c1c3\n0x50c1d1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c1b0 | 0x50c1c1 | 0 | 2 |
| 1 | 0x50c1d4 | 0x50c1f5 | 1 | 2 |
| 2 | 0x50c211 | 0x50c215 | 1 | 2 |
| 3 | 0x50c231 | 0x50c235 | 1 | 2 |
| 4 | 0x50c237 | 0x50c242 | 1 | 1 |
| 5 | 0x50c248 | 0x50c24e | 2 | 0 |
| 6 | 0x50c217 | 0x50c22e | 1 | 0 |
| 7 | 0x50c1f7 | 0x50c20e | 1 | 0 |
| 8 | 0x50c1c3 | 0x50c1d1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50c160, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x50af00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c1b0["FUN_0050c1b0"]
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_0050c1b0
    FUN_0156e620_caller["FUN_0156e620"]
    FUN_0156e620_caller --> FUN_0050c1b0
    FUN_0050c160_callee["FUN_0050c160"]
    FUN_0050c1b0 -->|"call"| FUN_0050c160_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_0050c1b0 -->|"call"| FUN_006d1080_callee
    FUN_0050af00_callee["FUN_0050af00"]
    FUN_0050c1b0 -->|"call"| FUN_0050af00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_0156e620` | `—` | `0x156e620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050c160` | `—` | `0x50c160` | `0x50c1ca` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x50c1e1` | No | No |  |
| `FUN_0050af00` | `—` | `0x50af00` | `0x50c1e9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ad1e` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e764` | FUN_0156e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48166e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
