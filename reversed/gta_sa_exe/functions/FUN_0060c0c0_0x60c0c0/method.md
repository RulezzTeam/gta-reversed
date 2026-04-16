# Function: `FUN_0060c0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60c0c0` |
| **Signature** | `undefined FUN_0060c0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x60c0c0\n0x60c0d2"]
    BB1["Block 1\n0x60c0e0\n0x60c0f6"]
    BB2["Block 2\n0x60c0f8\n0x60c0f8"]
    BB3["Block 3\n0x60c0fb\n0x60c100"]
    BB4["Block 4\n0x60c107\n0x60c107"]
    BB5["Block 5\n0x60c102\n0x60c105"]
    BB6["Block 6\n0x60c10a\n0x60c16b"]
    BB7["Block 7\n0x60c171\n0x60c175"]
    BB8["Block 8\n0x60c177\n0x60c17e"]
    BB9["Block 9\n0x60c180\n0x60c18b"]
    BB10["Block 10\n0x60c18d\n0x60c198"]
    BB11["Block 11\n0x60c0d4\n0x60c0dd"]
    BB12["Block 12\n0x60c19e\n0x60c1a3"]
    BB13["Block 13\n0x60c1aa\n0x60c1aa"]
    BB14["Block 14\n0x60c1a5\n0x60c1a8"]
    BB15["Block 15\n0x60c1ad\n0x60c1d9"]
    BB16["Block 16\n0x60c0d4\n0x60c0dd"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60c0c0 | 0x60c0d2 | 0 | 2 |
| 1 | 0x60c0e0 | 0x60c0f6 | 1 | 2 |
| 2 | 0x60c0f8 | 0x60c0f8 | 1 | 1 |
| 3 | 0x60c0fb | 0x60c100 | 2 | 2 |
| 4 | 0x60c107 | 0x60c107 | 1 | 1 |
| 5 | 0x60c102 | 0x60c105 | 1 | 1 |
| 6 | 0x60c10a | 0x60c16b | 2 | 2 |
| 7 | 0x60c171 | 0x60c175 | 1 | 2 |
| 8 | 0x60c177 | 0x60c17e | 1 | 2 |
| 9 | 0x60c180 | 0x60c18b | 1 | 2 |
| 10 | 0x60c18d | 0x60c198 | 1 | 2 |
| 11 | 0x60c0d4 | 0x60c0dd | 1 | 0 |
| 12 | 0x60c19e | 0x60c1a3 | 4 | 2 |
| 13 | 0x60c1aa | 0x60c1aa | 1 | 1 |
| 14 | 0x60c1a5 | 0x60c1a8 | 1 | 1 |
| 15 | 0x60c1ad | 0x60c1d9 | 2 | 0 |
| 16 | 0x60c0d4 | 0x60c0dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 3 |
| `fVar1` | local | 1 |
| `fVar13` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar10` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar12` | local | 3 |
| `pfVar8` | local | 3 |
| `puVar11` | local | 3 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x73b380, 8) |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x49cce0, 8) |
| call_arg | callee: (ram, 0x49cf90, 8) |
| call_arg | callee: (ram, 0x609f80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0060c0c0["FUN_0060c0c0"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0060c0c0
    FUN_0060d1c0_caller["FUN_0060d1c0"]
    FUN_0060d1c0_caller --> FUN_0060c0c0
    FUN_0060d020_caller["FUN_0060d020"]
    FUN_0060d020_caller --> FUN_0060c0c0
    FUN_0073b380_callee["FUN_0073b380"]
    FUN_0060c0c0 -->|"call"| FUN_0073b380_callee
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_0060c0c0 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0060c0c0 -->|"call"| FUN_00743c60_callee
    FUN_0049cce0_callee["FUN_0049cce0"]
    FUN_0060c0c0 -->|"call"| FUN_0049cce0_callee
    FUN_0049cf90_callee["FUN_0049cf90"]
    FUN_0060c0c0 -->|"call"| FUN_0049cf90_callee
    FUN_00609f80_callee["FUN_00609f80"]
    FUN_0060c0c0 -->|"call"| FUN_00609f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0060d1c0` | `—` | `0x60d1c0` |
| `FUN_0060d020` | `—` | `0x60d020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073b380` | `—` | `0x73b380` | `0x60c0e2` | No | No |  |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x60c130` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x60c137` | No | No |  |
| `FUN_0049cce0` | `—` | `0x49cce0` | `0x60c181` | No | No |  |
| `FUN_0049cf90` | `—` | `0x49cf90` | `0x60c18e` | No | No |  |
| `FUN_00609f80` | `—` | `0x609f80` | `0x60c1c7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686a12` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d095` | FUN_0060d020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d22b` | FUN_0060d1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
