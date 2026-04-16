# Function: `FUN_007bbdac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bbdac` |
| **Signature** | `undefined FUN_007bbdac(void)` |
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
    BB0["Block 0\n0x7bbdac\n0x7bbe15"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bbdac | 0x7bbe15 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_10` | local | 3 |
| `uStack_18` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c0f5f, 8) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (ram, 0x7c4120, 8) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007bbdac["FUN_007bbdac"]
    None_callee[""]
    FUN_007bbdac -->|"call"| None_callee
    FUN_007c0f5f_callee["FUN_007c0f5f"]
    FUN_007bbdac -->|"call"| FUN_007c0f5f_callee
    None_callee[""]
    FUN_007bbdac -->|"call"| None_callee
    FUN_007c4120_callee["FUN_007c4120"]
    FUN_007bbdac -->|"call"| FUN_007c4120_callee
    None_callee[""]
    FUN_007bbdac -->|"call"| None_callee
    None_callee[""]
    FUN_007bbdac -->|"call"| None_callee
    None_callee[""]
    FUN_007bbdac -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bbdc2` | No | No |  |
| `FUN_007c0f5f` | `—` | `0x7c0f5f` | `0x7bbdc8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbdd1` | No | No |  |
| `FUN_007c4120` | `—` | `0x7c4120` | `0x7bbdd9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbdf0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbdf4` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bbe02` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac909` | FUN_007ac82a | — | DATA | No | Yes |
