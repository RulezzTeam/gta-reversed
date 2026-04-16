# Function: `FUN_006e9d75`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9d75` |
| **Signature** | `undefined FUN_006e9d75(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9d75\n0x6e9d7d"]
    BB1["Block 1\n0x6e9d7f\n0x6e9d7f"]
    BB2["Block 2\n0x6e9d84\n0x6e9d8c"]
    BB3["Block 3\n0x6e9d93\n0x6e9d93"]
    BB4["Block 4\n0x6e9d8e\n0x6e9d91"]
    BB5["Block 5\n0x6e9d98\n0x6e9dc6"]
    BB6["Block 6\n0x6e9dcc\n0x6e9ddb"]
    BB7["Block 7\n0x6e9de1\n0x6e9df0"]
    BB8["Block 8\n0x6e9df6\n0x6e9e05"]
    BB9["Block 9\n0x6ea228\n0x6ea253"]
    BB10["Block 10\n0x6e9e0b\n0x6e9e12"]
    BB11["Block 11\n0x6e9e18\n0x6e9e21"]
    BB12["Block 12\n0x6e9e23\n0x6e9e4c"]
    BB13["Block 13\n0x6e9e58\n0x6e9e7a"]
    BB14["Block 14\n0x6e9e82\n0x6e9e84"]
    BB15["Block 15\n0x6e9e7c\n0x6e9e80"]
    BB16["Block 16\n0x6e9e4e\n0x6e9e56"]
    BB17["Block 17\n0x6e9e8a\n0x6e9eaa"]
    BB18["Block 18\n0x6e9eb6\n0x6e9ed8"]
    BB19["Block 19\n0x6e9ee0\n0x6e9ee2"]
    BB20["Block 20\n0x6e9eda\n0x6e9ede"]
    BB21["Block 21\n0x6e9eac\n0x6e9eb4"]
    BB22["Block 22\n0x6e9ee8\n0x6e9f01"]
    BB23["Block 23\n0x6e9f07\n0x6e9f18"]
    BB24["Block 24\n0x6e9f1e\n0x6e9f2f"]
    BB25["Block 25\n0x6e9f35\n0x6e9f50"]
    BB26["Block 26\n0x6e9f52\n0x6e9f63"]
    BB27["Block 27\n0x6e9f65\n0x6e9f80"]
    BB28["Block 28\n0x6e9f82\n0x6e9f93"]
    BB29["Block 29\n0x6e9f95\n0x6e9fb0"]
    BB30["Block 30\n0x6e9fb2\n0x6e9fc3"]
    BB31["Block 31\n0x6e9fc5\n0x6e9fcf"]
    BB32["Block 32\n0x6e9fd3\n0x6e9fdc"]
    BB33["Block 33\n0x6e9fe2\n0x6ea0d3"]
    BB34["Block 34\n0x6ea0d5\n0x6ea0de"]
    BB35["Block 35\n0x6ea0e0\n0x6ea0e9"]
    BB36["Block 36\n0x6ea0eb\n0x6ea121"]
    BB37["Block 37\n0x6ea128\n0x6ea135"]
    BB38["Block 38\n0x6ea137\n0x6ea144"]
    BB39["Block 39\n0x6ea181\n0x6ea18e"]
    BB40["Block 40\n0x6ea1c8\n0x6ea1fe"]
    BB41["Block 41\n0x6ea190\n0x6ea1c6"]
    BB42["Block 42\n0x6ea146\n0x6ea17c"]
    BB43["Block 43\n0x6ea202\n0x6ea206"]
    BB44["Block 44\n0x6ea210\n0x6ea227"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB44
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB43
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9d75 | 0x6e9d7d | 0 | 2 |
| 1 | 0x6e9d7f | 0x6e9d7f | 1 | 1 |
| 2 | 0x6e9d84 | 0x6e9d8c | 2 | 2 |
| 3 | 0x6e9d93 | 0x6e9d93 | 1 | 1 |
| 4 | 0x6e9d8e | 0x6e9d91 | 1 | 1 |
| 5 | 0x6e9d98 | 0x6e9dc6 | 2 | 2 |
| 6 | 0x6e9dcc | 0x6e9ddb | 1 | 2 |
| 7 | 0x6e9de1 | 0x6e9df0 | 1 | 2 |
| 8 | 0x6e9df6 | 0x6e9e05 | 1 | 2 |
| 9 | 0x6ea228 | 0x6ea253 | 4 | 0 |
| 10 | 0x6e9e0b | 0x6e9e12 | 1 | 2 |
| 11 | 0x6e9e18 | 0x6e9e21 | 1 | 1 |
| 12 | 0x6e9e23 | 0x6e9e4c | 2 | 2 |
| 13 | 0x6e9e58 | 0x6e9e7a | 1 | 2 |
| 14 | 0x6e9e82 | 0x6e9e84 | 1 | 1 |
| 15 | 0x6e9e7c | 0x6e9e80 | 1 | 1 |
| 16 | 0x6e9e4e | 0x6e9e56 | 1 | 1 |
| 17 | 0x6e9e8a | 0x6e9eaa | 3 | 2 |
| 18 | 0x6e9eb6 | 0x6e9ed8 | 1 | 2 |
| 19 | 0x6e9ee0 | 0x6e9ee2 | 1 | 1 |
| 20 | 0x6e9eda | 0x6e9ede | 1 | 1 |
| 21 | 0x6e9eac | 0x6e9eb4 | 1 | 1 |
| 22 | 0x6e9ee8 | 0x6e9f01 | 3 | 2 |
| 23 | 0x6e9f07 | 0x6e9f18 | 1 | 2 |
| 24 | 0x6e9f1e | 0x6e9f2f | 1 | 2 |
| 25 | 0x6e9f35 | 0x6e9f50 | 1 | 2 |
| 26 | 0x6e9f52 | 0x6e9f63 | 1 | 2 |
| 27 | 0x6e9f65 | 0x6e9f80 | 1 | 2 |
| 28 | 0x6e9f82 | 0x6e9f93 | 1 | 2 |
| 29 | 0x6e9f95 | 0x6e9fb0 | 1 | 2 |
| 30 | 0x6e9fb2 | 0x6e9fc3 | 1 | 2 |
| 31 | 0x6e9fc5 | 0x6e9fcf | 8 | 1 |
| 32 | 0x6e9fd3 | 0x6e9fdc | 3 | 2 |
| 33 | 0x6e9fe2 | 0x6ea0d3 | 1 | 2 |
| 34 | 0x6ea0d5 | 0x6ea0de | 1 | 2 |
| 35 | 0x6ea0e0 | 0x6ea0e9 | 1 | 2 |
| 36 | 0x6ea0eb | 0x6ea121 | 1 | 1 |
| 37 | 0x6ea128 | 0x6ea135 | 3 | 2 |
| 38 | 0x6ea137 | 0x6ea144 | 1 | 2 |
| 39 | 0x6ea181 | 0x6ea18e | 2 | 2 |
| 40 | 0x6ea1c8 | 0x6ea1fe | 1 | 1 |
| 41 | 0x6ea190 | 0x6ea1c6 | 1 | 1 |
| 42 | 0x6ea146 | 0x6ea17c | 1 | 1 |
| 43 | 0x6ea202 | 0x6ea206 | 5 | 2 |
| 44 | 0x6ea210 | 0x6ea227 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 7 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 5 |
| `fVar5` | local | 5 |
| `fVar6` | local | 2 |
| `fVar7` | local | 1 |
| `iVar10` | local | 1 |
| `iVar11` | local | 1 |
| `iVar13` | local | 1 |
| `iVar14` | local | 3 |
| `iVar9` | local | 2 |
| `in_EAX` | local | 1 |
| `pfVar12` | local | 3 |
| `psVar15` | local | 3 |
| `puVar8` | local | 3 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e9d75["FUN_006e9d75"]
    FUN_00406b2a_caller["FUN_00406b2a"]
    FUN_00406b2a_caller --> FUN_006e9d75
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406b2a` | `—` | `0x406b2a` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406b39` | FUN_00406b2a | — | UNCONDITIONAL_CALL | Yes | Yes |
