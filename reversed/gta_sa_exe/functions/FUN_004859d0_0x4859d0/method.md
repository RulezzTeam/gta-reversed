# Function: `FUN_004859d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4859d0` |
| **Signature** | `undefined FUN_004859d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4859d0\n0x4859d8"]
    BB1["Block 1\n0x4859da\n0x4859e3"]
    BB2["Block 2\n0x4859e9\n0x4859f3"]
    BB3["Block 3\n0x4859f5\n0x4859fb"]
    BB4["Block 4\n0x4859fe\n0x485a02"]
    BB5["Block 5\n0x485a04\n0x485a08"]
    BB6["Block 6\n0x485a16\n0x485a1a"]
    BB7["Block 7\n0x485a42\n0x485a42"]
    BB8["Block 8\n0x485a1c\n0x485a20"]
    BB9["Block 9\n0x485a42\n0x485a42"]
    BB10["Block 10\n0x485a22\n0x485a28"]
    BB11["Block 11\n0x485a0a\n0x485a14"]
    BB12["Block 12\n0x485a2c\n0x485a2c"]
    BB13["Block 13\n0x485a2e\n0x485a37"]
    BB14["Block 14\n0x485a3a\n0x485a42"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4859d0 | 0x4859d8 | 0 | 2 |
| 1 | 0x4859da | 0x4859e3 | 1 | 1 |
| 2 | 0x4859e9 | 0x4859f3 | 2 | 2 |
| 3 | 0x4859f5 | 0x4859fb | 1 | 0 |
| 4 | 0x4859fe | 0x485a02 | 1 | 2 |
| 5 | 0x485a04 | 0x485a08 | 1 | 2 |
| 6 | 0x485a16 | 0x485a1a | 2 | 2 |
| 7 | 0x485a42 | 0x485a42 | 1 | 0 |
| 8 | 0x485a1c | 0x485a20 | 1 | 2 |
| 9 | 0x485a42 | 0x485a42 | 1 | 0 |
| 10 | 0x485a22 | 0x485a28 | 1 | 1 |
| 11 | 0x485a0a | 0x485a14 | 1 | 1 |
| 12 | 0x485a2c | 0x485a2c | 2 | 2 |
| 13 | 0x485a2e | 0x485a37 | 1 | 0 |
| 14 | 0x485a3a | 0x485a42 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004859d0["FUN_004859d0"]
    FUN_00487720_caller["FUN_00487720"]
    FUN_00487720_caller --> FUN_004859d0
    FUN_004883f0_caller["FUN_004883f0"]
    FUN_004883f0_caller --> FUN_004859d0
    FUN_00487420_caller["FUN_00487420"]
    FUN_00487420_caller --> FUN_004859d0
    FUN_00488ec0_caller["FUN_00488ec0"]
    FUN_00488ec0_caller --> FUN_004859d0
    FUN_00487f60_caller["FUN_00487f60"]
    FUN_00487f60_caller --> FUN_004859d0
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_004859d0
    FUN_00488b50_caller["FUN_00488b50"]
    FUN_00488b50_caller --> FUN_004859d0
    FUN_004870f0_caller["FUN_004870f0"]
    FUN_004870f0_caller --> FUN_004859d0
    FUN_0048abbf_caller["FUN_0048abbf"]
    FUN_0048abbf_caller --> FUN_004859d0
    FUN_00487a20_caller["FUN_00487a20"]
    FUN_00487a20_caller --> FUN_004859d0
    FUN_00487d10_caller["FUN_00487d10"]
    FUN_00487d10_caller --> FUN_004859d0
    FUN_00489150_caller["FUN_00489150"]
    FUN_00489150_caller --> FUN_004859d0
    FUN_00486d80_caller["FUN_00486d80"]
    FUN_00486d80_caller --> FUN_004859d0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_004859d0
    FUN_00488780_caller["FUN_00488780"]
    FUN_00488780_caller --> FUN_004859d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00487720` | `—` | `0x487720` |
| `FUN_004883f0` | `—` | `0x4883f0` |
| `FUN_00487420` | `—` | `0x487420` |
| `FUN_00488ec0` | `—` | `0x488ec0` |
| `FUN_00487f60` | `—` | `0x487f60` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_00488b50` | `—` | `0x488b50` |
| `FUN_004870f0` | `—` | `0x4870f0` |
| `FUN_0048abbf` | `—` | `0x48abbf` |
| `FUN_00487a20` | `—` | `0x487a20` |
| `FUN_00487d10` | `—` | `0x487d10` |
| `FUN_00489150` | `—` | `0x489150` |
| `FUN_00486d80` | `—` | `0x486d80` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00488780` | `—` | `0x488780` |

## Reference Graph

**Incoming:** 201 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x488300` | FUN_00487f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b58b` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c222` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c2a3` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b608` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b638` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b666` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b694` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b6c4` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b6f2` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b720` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b74e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b8f4` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bb9a` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bbfe` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c0fd` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c491` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487ea4` | FUN_00487d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c2dd` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489326` | FUN_00489150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c3c9` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c450` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c826` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49758c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497696` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4976bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4978fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4987f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498a20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498a7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498bc3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476333` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4763a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d07e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483dcf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48daa4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dae8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484695` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48518f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476f6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476f8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d652` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4773e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4776f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d6e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485093` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4779d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477ad2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4851f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485255` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485373` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f673` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488aa2` | FUN_00488780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4854ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46de02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46df6e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e7f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eac3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eadb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4661f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466234` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46626e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4662a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4662e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488e1a` | FUN_00488b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4890bf` | FUN_00488ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487c20` | FUN_00487a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d706` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47df25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469602` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46965b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e135` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f023` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4696ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469b07` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469709` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486fc2` | FUN_00486d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487334` | FUN_004870f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487642` | FUN_00487420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46997e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469a46` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e55f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469b49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469b61` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e690` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469bad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469bc5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c16` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ee68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f21a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467951` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467a4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467f68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468019` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468335` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a814` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a874` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a9f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47aa3d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47aadf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ab14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ad04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bbaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470f67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b000` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b139` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494079` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4940a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b2b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4895c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b4e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b537` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a0f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b68c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b8c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47214f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489c00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489c0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b882` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b9ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a017` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489f88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a16b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a1dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49570d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495753` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c15a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c3ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c84b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d0db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ce62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ceb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479e69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479ee4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479efb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a0c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a1a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a22f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a663` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a686` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a693` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fad2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fbca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480eec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4801a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480556` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a495` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b39d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487942` | FUN_00487720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48abc6` | FUN_0048abbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ac7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48acb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ae55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48afa7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b124` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b2f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b351` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480776` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4808d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480e76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4749af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47252e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47256a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473f46` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474e1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474e37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474fcd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4760f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472bc4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472d87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475268` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472de6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47546e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473201` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47331c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47339a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4886dd` | FUN_004883f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473ed5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473f0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474319` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474369` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ebe8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ee46` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ee84` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f071` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f296` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f455` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fac4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4912e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49171b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4819fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48232f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4823ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482a8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4831ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
