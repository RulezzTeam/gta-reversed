# Function: `FUN_004048e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4048e0` |
| **Signature** | `undefined FUN_004048e0(void)` |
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
    BB0["Block 0\n0x4048e0\n0x4048f5"]
    BB1["Block 1\n0x404904\n0x404906"]
    BB2["Block 2\n0x4048f7\n0x4048fa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4048e0 | 0x4048f5 | 0 | 2 |
| 1 | 0x404904 | 0x404906 | 1 | 0 |
| 2 | 0x4048f7 | 0x4048fa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40210a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004048e0["FUN_004048e0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_004048e0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_004048e0
    FUN_00587000_caller["FUN_00587000"]
    FUN_00587000_caller --> FUN_004048e0
    FUN_0040210a_callee["FUN_0040210a"]
    FUN_004048e0 -->|"call"| FUN_0040210a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00587000` | `—` | `0x587000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040210a` | `—` | `0x40210a` | `0x4048fa` | No | No |  |

## Reference Graph

**Incoming:** 281 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b65b` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b822` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b8be` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b8ea` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bb2c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bb55` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bb7d` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bbe9` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c250` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c267` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c2d1` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c2e8` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c568` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c62a` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c65d` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c80d` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c86f` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c973` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b916` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b9c6` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bcdc` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bd90` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bdda` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c17b` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c1c5` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c1f3` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c477` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c77e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ca31` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cb2c` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496f39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497790` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49791e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49795c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49798e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4979dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497c3b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497c76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49803a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498070` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4980a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49812e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498145` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498355` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4985bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4985fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4986f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498728` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498aa2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498d8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498e98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498ec6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587049` | FUN_00587000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cfbb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d0c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d0e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d173` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d188` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d36b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d3c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d4f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476870` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47689f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d5fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d78b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d835` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d918` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476bb7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4843a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4843f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4844ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dc55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48461c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484725` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d1f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d261` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d2a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d31b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d347` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d451` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47718b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d510` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d55a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485052` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477874` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d8bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d90b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d937` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477afb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d9ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d9d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477ba2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f3ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46db04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46db78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f873` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dcc2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f91e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dd05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46df90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dfdb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e390` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e3bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e426` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ec5b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d6e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d76f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d85a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dd44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dd8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ddfc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dedd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4694db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4695d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e0e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e420` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e464` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e515` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469b82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e6ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c50` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e7ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ea03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ea8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eaad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467c99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467de2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467e1b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467e9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467ed6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467f30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467fd3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a7b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a8a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a9cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a9dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47aa5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47aaa3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ae60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470e2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470e71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470e9c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47afe7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470fc0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b191` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471176` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4711c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489560` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489654` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4896fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b48e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489847` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b59c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494691` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b6ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471490` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b6d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489bc4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489c5d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b90f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b948` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b9c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494ba5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ba10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494be2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489ed2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494de2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489fcd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494f33` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a0ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4950eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471a15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bbcc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495161` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495170` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4951e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bcfe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bd3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4953b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49544e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495592` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4955a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49566d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471e31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471ed3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49572f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c13d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495898` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4720d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4720e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4958e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472115` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495923` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
