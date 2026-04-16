# Function: `FUN_005a47e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a47e0` |
| **Signature** | `undefined FUN_005a47e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5a47e0\n0x5a4801"]
    BB1["Block 1\n0x5a4809\n0x5a480d"]
    BB2["Block 2\n0x5a4803\n0x5a4808"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a47e0 | 0x5a4801 | 0 | 2 |
| 1 | 0x5a4809 | 0x5a480d | 1 | 0 |
| 2 | 0x5a4803 | 0x5a4808 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str2` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fb30, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a47e0["FUN_005a47e0"]
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_005a47e0 -->|"call"| thunk_FUN_00405ac5_callee
    __stricmp_callee["__stricmp"]
    FUN_005a47e0 -->|"call"| __stricmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x5a47ea` | No | Yes | FUN_00405ac5 |
| `__stricmp` | `—` | `0x8229b6` | `0x5a47f7` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a48be` | FUN_005a48b0 | — | DATA | No | Yes |
| `0x5a495d` | FUN_005a4940 | — | DATA | No | Yes |
| `0x5a4982` | FUN_005a4940 | — | DATA | No | Yes |
| `0x5a49a9` | FUN_005a4940 | — | DATA | No | Yes |
| `0x5a5354` | — | — | DATA | No | Yes |
| `0x5a5376` | — | — | DATA | No | Yes |
