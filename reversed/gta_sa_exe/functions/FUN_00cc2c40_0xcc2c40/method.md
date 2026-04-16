# Function: `FUN_00cc2c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2c40` |
| **Signature** | `undefined FUN_00cc2c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcc2c40\n0xcc2da0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2c40 | 0xcc2da0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 11 |
| `puStack_c` | local | 10 |
| `puVar2` | local | 2 |
| `pvStack_10` | local | 10 |
| `uStack_1c` | local | 9 |
| `uStack_20` | local | 9 |
| `uStack_24` | local | 7 |
| `uStack_28` | local | 5 |
| `uStack_8` | local | 12 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc26f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1244380, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x1244380, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x1244380, 8) |
| call_arg | callee: (ram, 0xcc1600, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2c40["FUN_00cc2c40"]
    FUN_00cc2b90_caller["FUN_00cc2b90"]
    FUN_00cc2b90_caller --> FUN_00cc2c40
    FUN_00cc26f0_callee["FUN_00cc26f0"]
    FUN_00cc2c40 -->|"call"| FUN_00cc26f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc2c40 -->|"call"| FUN_0113f1c0_callee
    FUN_01244380_callee["FUN_01244380"]
    FUN_00cc2c40 -->|"call"| FUN_01244380_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc2c40 -->|"call"| FUN_0113f420_callee
    FUN_01244380_callee["FUN_01244380"]
    FUN_00cc2c40 -->|"call"| FUN_01244380_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc2c40 -->|"call"| FUN_0113f660_callee
    FUN_01244380_callee["FUN_01244380"]
    FUN_00cc2c40 -->|"call"| FUN_01244380_callee
    FUN_00cc1600_callee["FUN_00cc1600"]
    FUN_00cc2c40 -->|"call"| FUN_00cc1600_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2c40 -->|"call"| FUN_00cc09f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2b90` | `—` | `0xcc2b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc26f0` | `—` | `0xcc26f0` | `0xcc2c6d` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc2c8e` | No | No |  |
| `FUN_01244380` | `—` | `0x1244380` | `0xcc2ca7` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc2cc0` | No | No |  |
| `FUN_01244380` | `—` | `0x1244380` | `0xcc2cd9` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc2cf2` | No | No |  |
| `FUN_01244380` | `—` | `0x1244380` | `0xcc2d0b` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc2d73` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc2d82` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2b9a` | FUN_00cc2b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
