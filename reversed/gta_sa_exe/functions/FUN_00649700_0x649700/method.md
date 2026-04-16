# Function: `FUN_00649700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x649700` |
| **Signature** | `undefined FUN_00649700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x649700\n0x649713"]
    BB1["Block 1\n0x64971b\n0x649730"]
    BB2["Block 2\n0x649748\n0x64974d"]
    BB3["Block 3\n0x64974f\n0x649767"]
    BB4["Block 4\n0x649769\n0x649773"]
    BB5["Block 5\n0x649775\n0x64977f"]
    BB6["Block 6\n0x649781\n0x649790"]
    BB7["Block 7\n0x649732\n0x649745"]
    BB8["Block 8\n0x649715\n0x649718"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x649700 | 0x649713 | 0 | 2 |
| 1 | 0x64971b | 0x649730 | 1 | 2 |
| 2 | 0x649748 | 0x64974d | 1 | 2 |
| 3 | 0x64974f | 0x649767 | 1 | 2 |
| 4 | 0x649769 | 0x649773 | 1 | 2 |
| 5 | 0x649775 | 0x64977f | 1 | 2 |
| 6 | 0x649781 | 0x649790 | 2 | 0 |
| 7 | 0x649732 | 0x649745 | 1 | 0 |
| 8 | 0x649715 | 0x649718 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dec00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x681740, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00649700["FUN_00649700"]
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_00649700 -->|"call"| FUN_005dec00_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00649700 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00649700 -->|"call"| FUN_00681740_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00649700 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x649709` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x649729` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x649760` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64976c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f0d4` | — | — | DATA | No | Yes |
