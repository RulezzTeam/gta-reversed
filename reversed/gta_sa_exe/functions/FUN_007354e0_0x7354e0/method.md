# Function: `FUN_007354e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7354e0` |
| **Signature** | `undefined FUN_007354e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7354e0\n0x7354ea"]
    BB1["Block 1\n0x7354f0\n0x73558b"]
    BB2["Block 2\n0x73558d\n0x7355bf"]
    BB3["Block 3\n0x7355c9\n0x7355d9"]
    BB4["Block 4\n0x7355dc\n0x7355e3"]
    BB5["Block 5\n0x7355e9\n0x735719"]
    BB6["Block 6\n0x73571c\n0x73571f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7354e0 | 0x7354ea | 0 | 2 |
| 1 | 0x7354f0 | 0x73558b | 1 | 2 |
| 2 | 0x73558d | 0x7355bf | 1 | 1 |
| 3 | 0x7355c9 | 0x7355d9 | 2 | 1 |
| 4 | 0x7355dc | 0x7355e3 | 2 | 2 |
| 5 | 0x7355e9 | 0x735719 | 1 | 1 |
| 6 | 0x73571c | 0x73571f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 2 |
| `fStack_1c` | local | 2 |
| `fStack_20` | local | 2 |
| `fStack_5c` | local | 5 |
| `fStack_60` | local | 5 |
| `fStack_64` | local | 5 |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `fVar4` | local | 6 |
| `puVar3` | local | 2 |
| `uStack_28` | local | 2 |
| `uStack_2c` | local | 2 |
| `uStack_30` | local | 2 |
| `uStack_38` | local | 2 |
| `uStack_3c` | local | 2 |
| `uStack_40` | local | 2 |
| `uStack_44` | local | 5 |
| `uStack_48` | local | 5 |
| `uStack_4c` | local | 5 |
| `uStack_50` | local | 4 |
| `uStack_54` | local | 4 |
| `uStack_58` | local | 4 |
| `uStack_68` | local | 6 |
| `uStack_6c` | local | 6 |
| `uStack_70` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560330, 8) |
| call_arg | callee: (ram, 0x560340, 8) |
| call_arg | callee: (ram, 0x560350, 8) |
| call_arg | callee: (ram, 0x560360, 8) |
| call_arg | callee: (ram, 0x560370, 8) |
| call_arg | callee: (ram, 0x560380, 8) |
| call_arg | callee: (ram, 0x751a90, 8) |
| call_arg | callee: (ram, 0x751a90, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x7f0f70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007354e0["FUN_007354e0"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_007354e0
    FUN_00560330_callee["FUN_00560330"]
    FUN_007354e0 -->|"call"| FUN_00560330_callee
    FUN_00560340_callee["FUN_00560340"]
    FUN_007354e0 -->|"call"| FUN_00560340_callee
    FUN_00560350_callee["FUN_00560350"]
    FUN_007354e0 -->|"call"| FUN_00560350_callee
    FUN_00560360_callee["FUN_00560360"]
    FUN_007354e0 -->|"call"| FUN_00560360_callee
    FUN_00560370_callee["FUN_00560370"]
    FUN_007354e0 -->|"call"| FUN_00560370_callee
    FUN_00560380_callee["FUN_00560380"]
    FUN_007354e0 -->|"call"| FUN_00560380_callee
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_007354e0 -->|"call"| FUN_00751a90_callee
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_007354e0 -->|"call"| FUN_00751a90_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_007354e0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_007354e0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_007354e0 -->|"call"| FUN_0059c730_callee
    FUN_007f0f70_callee["FUN_007f0f70"]
    FUN_007354e0 -->|"call"| FUN_007f0f70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00560330` | `—` | `0x560330` | `0x7354f9` | No | No |  |
| `FUN_00560340` | `—` | `0x560340` | `0x735512` | No | No |  |
| `FUN_00560350` | `—` | `0x560350` | `0x73552b` | No | No |  |
| `FUN_00560360` | `—` | `0x560360` | `0x735543` | No | No |  |
| `FUN_00560370` | `—` | `0x560370` | `0x73555c` | No | No |  |
| `FUN_00560380` | `—` | `0x560380` | `0x735575` | No | No |  |
| `FUN_00751a90` | `—` | `0x751a90` | `0x7355d4` | No | No |  |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735613` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x735674` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x735694` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x7356a8` | No | No |  |
| `FUN_007f0f70` | `—` | `0x7f0f70` | `0x735714` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e997` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc886e8` | — | FUN_007354e0 | — | READ | Yes | Yes |
