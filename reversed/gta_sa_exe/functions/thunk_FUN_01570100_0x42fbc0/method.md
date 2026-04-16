# Function: `thunk_FUN_01570100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42fbc0` |
| **Signature** | `undefined thunk_FUN_01570100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01570100` @ `0x1570100` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x42fbc0\n0x1570113"]
    BB1["Block 1\n0x1570115\n0x157013b"]
    BB2["Block 2\n0x1570183\n0x1570189"]
    BB3["Block 3\n0x157013d\n0x1570182"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42fbc0 | 0x1570113 | 0 | 2 |
| 1 | 0x1570115 | 0x157013b | 1 | 2 |
| 2 | 0x1570183 | 0x1570189 | 2 | 0 |
| 3 | 0x157013d | 0x1570182 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `iVar1` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42b7d0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x42f870, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01570100["thunk_FUN_01570100"]
    FUN_0042b7d0_callee["FUN_0042b7d0"]
    thunk_FUN_01570100 -->|"call"| FUN_0042b7d0_callee
    None_callee[""]
    thunk_FUN_01570100 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01570100 -->|"call"| None_callee
    thunk_FUN_0156a4a0_callee["thunk_FUN_0156a4a0"]
    thunk_FUN_01570100 -->|"call"| thunk_FUN_0156a4a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0042b7d0` | `—` | `0x42b7d0` | `0x157012f` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x157014d` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x157014d` | No | No |  |
| `thunk_FUN_0156a4a0` | `—` | `0x42f870` | `0x1570166` | No | Yes | FUN_0156a4a0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4713a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1570100` | FUN_01570100 | thunk_FUN_01570100 | — | UNCONDITIONAL_JUMP | No | Yes |
