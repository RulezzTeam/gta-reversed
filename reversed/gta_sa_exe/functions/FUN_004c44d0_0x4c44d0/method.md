# Function: `FUN_004c44d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c44d0` |
| **Signature** | `undefined FUN_004c44d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c44d0\n0x4c44d8"]
    BB1["Block 1\n0x4c44e0\n0x4c4507"]
    BB2["Block 2\n0x4c4508\n0x4c4508"]
    BB3["Block 3\n0x4c450a\n0x4c451f"]
    BB4["Block 4\n0x4c4508\n0x4c4508"]
    BB5["Block 5\n0x4c44da\n0x4c44dd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c44d0 | 0x4c44d8 | 0 | 2 |
| 1 | 0x4c44e0 | 0x4c4507 | 1 | 1 |
| 2 | 0x4c4508 | 0x4c4508 | 2 | 2 |
| 3 | 0x4c450a | 0x4c451f | 1 | 0 |
| 4 | 0x4c4508 | 0x4c4508 | 1 | 1 |
| 5 | 0x4c44da | 0x4c44dd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puVar4` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x749e60, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c44d0["FUN_004c44d0"]
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_004c44d0 -->|"call"| FUN_004c4ba0_callee
    FUN_00749e60_callee["FUN_00749e60"]
    FUN_004c44d0 -->|"call"| FUN_00749e60_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_004c44d0 -->|"call"| FUN_007f0410_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_004c44d0 -->|"call"| FUN_0074bf20_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_004c44d0 -->|"call"| FUN_004c4bb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x4c44e5` | No | No |  |
| `FUN_00749e60` | `—` | `0x749e60` | `0x4c44ee` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x4c44f5` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x4c450a` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x4c4514` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85bc18` | — | — | DATA | No | Yes |
| `0x85bc98` | — | — | DATA | No | Yes |
| `0x85bcd8` | — | — | DATA | No | Yes |
| `0x85bd18` | — | — | DATA | No | Yes |
| `0x4c4953` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
