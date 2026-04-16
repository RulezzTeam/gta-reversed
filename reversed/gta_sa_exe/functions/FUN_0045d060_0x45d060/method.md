# Function: `FUN_0045d060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45d060` |
| **Signature** | `undefined FUN_0045d060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x45d060\n0x45d078"]
    BB1["Block 1\n0x45d253\n0x45d338"]
    BB2["Block 2\n0x45d07e\n0x45d07f"]
    BB3["Block 3\n0x45d085\n0x45d24e"]
    BB4["Block 4\n0x45d33b\n0x45d342"]
    BB5["Block 5\n0x45d349\n0x45d349"]
    BB6["Block 6\n0x45d344\n0x45d347"]
    BB7["Block 7\n0x45d34e\n0x45d38f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45d060 | 0x45d078 | 0 | 2 |
| 1 | 0x45d253 | 0x45d338 | 1 | 1 |
| 2 | 0x45d07e | 0x45d07f | 1 | 2 |
| 3 | 0x45d085 | 0x45d24e | 1 | 1 |
| 4 | 0x45d33b | 0x45d342 | 3 | 2 |
| 5 | 0x45d349 | 0x45d349 | 1 | 1 |
| 6 | 0x45d344 | 0x45d347 | 1 | 1 |
| 7 | 0x45d34e | 0x45d38f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_28` | local | 13 |
| `fStack_2c` | local | 13 |
| `fStack_30` | local | 13 |
| `fStack_34` | local | 12 |
| `fStack_38` | local | 12 |
| `fStack_3c` | local | 12 |
| `iVar2` | local | 1 |
| `pfVar1` | local | 1 |
| `pfVar3` | local | 1 |
| `puVar4` | local | 4 |
| `uStack_1c` | local | 11 |
| `uStack_20` | local | 11 |
| `uStack_24` | local | 11 |
| `uStack_40` | local | 12 |
| `uStack_44` | local | 12 |
| `uStack_48` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5150e0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0045d060["FUN_0045d060"]
    caseD_0_caller["caseD_0"]
    caseD_0_caller --> FUN_0045d060
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0045d060 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0045d060 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0045d060 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0045d060 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0045d060 -->|"call"| FUN_0059c910_callee
    FUN_005150e0_callee["FUN_005150e0"]
    FUN_0045d060 -->|"call"| FUN_005150e0_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_0045d060 -->|"call"| FUN_007f18a0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_0045d060 -->|"call"| FUN_007f0910_callee
    FUN_007f1170_callee["FUN_007f1170"]
    FUN_0045d060 -->|"call"| FUN_007f1170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `caseD_0` | `switchD_0045f3ca` | `0x45fff8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x45d0f3` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x45d137` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x45d157` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x45d16b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x45d18b` | No | No |  |
| `FUN_005150e0` | `—` | `0x5150e0` | `0x45d370` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x45d376` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x45d37c` | No | No |  |
| `FUN_007f1170` | `—` | `0x7f1170` | `0x45d382` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46004f` | switchD_0045f3ca::caseD_0 | switchD_0045f3ca | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f97c` | — | FUN_0045d060 | — | READ | Yes | Yes |
