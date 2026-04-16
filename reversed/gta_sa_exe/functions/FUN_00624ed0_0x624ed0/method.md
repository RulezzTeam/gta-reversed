# Function: `FUN_00624ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624ed0` |
| **Signature** | `undefined FUN_00624ed0(void)` |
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
    BB0["Block 0\n0x624ed0\n0x624f00"]
    BB1["Block 1\n0x624f02\n0x624f06"]
    BB2["Block 2\n0x624f08\n0x624f0d"]
    BB3["Block 3\n0x624f12\n0x624f16"]
    BB4["Block 4\n0x624f18\n0x624f1d"]
    BB5["Block 5\n0x624f22\n0x624f22"]
    BB6["Block 6\n0x624f26\n0x624f2b"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624ed0 | 0x624f00 | 0 | 2 |
| 1 | 0x624f02 | 0x624f06 | 1 | 2 |
| 2 | 0x624f08 | 0x624f0d | 1 | 1 |
| 3 | 0x624f12 | 0x624f16 | 2 | 2 |
| 4 | 0x624f18 | 0x624f1d | 1 | 1 |
| 5 | 0x624f22 | 0x624f22 | 2 | 1 |
| 6 | 0x624f26 | 0x624f2b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x61eb10, 8) |
| call_arg | callee: (ram, 0x61eb10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00624ed0["FUN_00624ed0"]
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00624ed0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00624ed0 -->|"call"| FUN_00743c60_callee
    FUN_0061eb10_callee["FUN_0061eb10"]
    FUN_00624ed0 -->|"call"| FUN_0061eb10_callee
    FUN_0061eb10_callee["FUN_0061eb10"]
    FUN_00624ed0 -->|"call"| FUN_0061eb10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x624eec` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x624ef3` | No | No |  |
| `FUN_0061eb10` | `—` | `0x61eb10` | `0x624f0d` | No | No |  |
| `FUN_0061eb10` | `—` | `0x61eb10` | `0x624f1d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d744` | — | — | DATA | No | Yes |
