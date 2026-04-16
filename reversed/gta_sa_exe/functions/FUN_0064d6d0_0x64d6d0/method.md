# Function: `FUN_0064d6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64d6d0` |
| **Signature** | `undefined FUN_0064d6d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x64d6d0\n0x64d6d8"]
    BB1["Block 1\n0x64d6da\n0x64d6df"]
    BB2["Block 2\n0x64d6e7\n0x64d6ec"]
    BB3["Block 3\n0x64d6ee\n0x64d703"]
    BB4["Block 4\n0x64d704\n0x64d707"]
    BB5["Block 5\n0x64d6e1\n0x64d6e4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64d6d0 | 0x64d6d8 | 0 | 2 |
| 1 | 0x64d6da | 0x64d6df | 1 | 2 |
| 2 | 0x64d6e7 | 0x64d6ec | 1 | 2 |
| 3 | 0x64d6ee | 0x64d703 | 1 | 1 |
| 4 | 0x64d704 | 0x64d707 | 2 | 0 |
| 5 | 0x64d6e1 | 0x64d6e4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x645cb0, 8) |
| call_arg | callee: (ram, 0x64ac00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064d6d0["FUN_0064d6d0"]
    FUN_00645cb0_callee["FUN_00645cb0"]
    FUN_0064d6d0 -->|"call"| FUN_00645cb0_callee
    FUN_0064ac00_callee["FUN_0064ac00"]
    FUN_0064d6d0 -->|"call"| FUN_0064ac00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00645cb0` | `—` | `0x645cb0` | `0x64d6f6` | No | No |  |
| `FUN_0064ac00` | `—` | `0x64ac00` | `0x64d6fe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ec94` | — | — | DATA | No | Yes |
