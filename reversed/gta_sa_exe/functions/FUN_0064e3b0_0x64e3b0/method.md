# Function: `FUN_0064e3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e3b0` |
| **Signature** | `undefined FUN_0064e3b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x64e3b0\n0x64e3c1"]
    BB1["Block 1\n0x64e3c3\n0x64e3c8"]
    BB2["Block 2\n0x64e3ca\n0x64e3de"]
    BB3["Block 3\n0x64e3f1\n0x64e3fd"]
    BB4["Block 4\n0x64e3ff\n0x64e412"]
    BB5["Block 5\n0x64e414\n0x64e451"]
    BB6["Block 6\n0x64e453\n0x64e465"]
    BB7["Block 7\n0x64e46a\n0x64e46f"]
    BB8["Block 8\n0x64e3e0\n0x64e3ee"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e3b0 | 0x64e3c1 | 0 | 2 |
| 1 | 0x64e3c3 | 0x64e3c8 | 1 | 2 |
| 2 | 0x64e3ca | 0x64e3de | 1 | 2 |
| 3 | 0x64e3f1 | 0x64e3fd | 3 | 2 |
| 4 | 0x64e3ff | 0x64e412 | 1 | 2 |
| 5 | 0x64e414 | 0x64e451 | 1 | 2 |
| 6 | 0x64e453 | 0x64e465 | 1 | 1 |
| 7 | 0x64e46a | 0x64e46f | 4 | 0 |
| 8 | 0x64e3e0 | 0x64e3ee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar8` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x64f240, 8) |
| call_arg | callee: (ram, 0x64cda0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x649160, 8) |
| call_arg | callee: (ram, 0x46fe60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064e3b0["FUN_0064e3b0"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0064e3b0 -->|"call"| FUN_005df8f0_callee
    FUN_0064f240_callee["FUN_0064f240"]
    FUN_0064e3b0 -->|"call"| FUN_0064f240_callee
    FUN_0064cda0_callee["FUN_0064cda0"]
    FUN_0064e3b0 -->|"call"| FUN_0064cda0_callee
    None_callee[""]
    FUN_0064e3b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064e3b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064e3b0 --->|"indirect"| None_callee
    FUN_00649160_callee["FUN_00649160"]
    FUN_0064e3b0 -->|"call"| FUN_00649160_callee
    FUN_0046fe60_callee["FUN_0046fe60"]
    FUN_0064e3b0 -->|"call"| FUN_0046fe60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64e3ba` | No | No |  |
| `FUN_0064f240` | `—` | `0x64f240` | `0x64e3d4` | No | No |  |
| `FUN_0064cda0` | `—` | `0x64cda0` | `0x64e3e7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64e3f8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64e403` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64e40a` | Yes | No |  |
| `FUN_00649160` | `—` | `0x649160` | `0x64e416` | No | No |  |
| `FUN_0046fe60` | `—` | `0x46fe60` | `0x64e465` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f040` | — | — | DATA | No | Yes |
